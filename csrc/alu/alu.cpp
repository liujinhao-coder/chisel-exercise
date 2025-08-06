#include <verilated.h>
#include <verilated_vcd_c.h>
#include <nvboard.h>
#include "Valu.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cstdint>


void nvboard_bind_all_pins(TOP_NAME* top);
// 4位带符号数的范围（-8 ~ 7）
const int8_t MIN_VAL = -8;
const int8_t MAX_VAL = 7;
// 测试次数
const int TEST_NUM = 10000;

// 参考模型：计算预期结果和标志（与ALU功能完全一致）
struct RefResult {
    int8_t out;
    bool zero;
    bool overflow;
    bool carry;
};

// 参考模型实现（C++版ALU逻辑）
RefResult alu_ref_model(uint8_t op, int8_t A, int8_t B) {
    RefResult res;
    int16_t temp;  // 用16位临时变量避免计算溢出
    //static_cast
    switch (op) {
        case 0b000:  // 加法 A + B
            temp = static_cast<int16_t>(A) + static_cast<int16_t>(B);
            res.out = static_cast<int8_t>(temp & 0x0F);  // 截断为4位
            // 溢出判断（有符号）
            res.overflow = (temp < MIN_VAL || temp > MAX_VAL);
            // 进位判断（无符号）
            res.carry = (static_cast<uint16_t>(A & 0x0F) + static_cast<uint16_t>(B & 0x0F)) > 0x0F;
            break;

        case 0b001:  // 减法 A - B
            temp = static_cast<int16_t>(A) - static_cast<int16_t>(B);
            res.out = static_cast<int8_t>(temp & 0x0F);
            // 溢出判断（有符号）
            res.overflow = (temp < MIN_VAL || temp > MAX_VAL);
            // 借位判断（无符号，A < B 时有借位）
            res.carry = (static_cast<uint16_t>(A & 0x0F) < static_cast<uint16_t>(B & 0x0F));
            break;

        case 0b010:  // 取反 ~A
            res.out = ~A & 0x0F;  // 截断为4位
            res.overflow = false;
            res.carry = false;
            break;

        case 0b011:  // 与 A & B
            res.out = (A & B) & 0x0F;
            res.overflow = false;
            res.carry = false;
            break;

        case 0b100:  // 或 A | B
            res.out = (A | B) & 0x0F;
            res.overflow = false;
            res.carry = false;
            break;

        case 0b101:  // 异或 A ^ B
            res.out = (A ^ B) & 0x0F;
            res.overflow = false;
            res.carry = false;
            break;

        case 0b110:  // 比较小于 A < B
            res.out = (A < B) ? 1 : 0;
            res.overflow = false;
            res.carry = false;
            break;

        case 0b111:  // 比较等于 A == B
            res.out = (A == B) ? 1 : 0;
            res.overflow = false;
            res.carry = false;
            break;

        default:
            res.out = 0;
            res.overflow = false;
            res.carry = false;
            break;
    }

    // 零标志（结果是否为0）
    res.zero = (res.out == 0);
    return res;
}

// 生成4位带符号随机数（-8 ~ 7）
int8_t rand_s4() {
    return static_cast<int8_t>(rand() % 16) - 8;  // 0~15 → -8~7
}

int main(int argc, char**argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    // 初始化随机种子（用当前时间，确保每次测试不同）
    srand(time(nullptr));

    // 实例化ALU和波形跟踪
    Valu* alu = new Valu;
    VerilatedVcdC* trace = new VerilatedVcdC;
    alu->trace(trace, 99);
    trace->open("./wave/alu_random_trace.vcd");

    vluint64_t sim_time = 0;
    int pass_count = 0;
    int first_fail = -1;  // 记录第一次失败的测试用例

    std::cout << "开始随机测试，共 " << TEST_NUM << " 个用例..." << std::endl;

    for (int i = 0; i < TEST_NUM; i++) {
        // 随机生成输入
        uint8_t op = rand() % 8;  // 0~7（3位操作码）
        int8_t A = rand_s4();
        int8_t B = rand_s4();

        // 驱动输入（将带符号数转为4位无符号输入）
        alu->io_op = op;
        alu->io_A = static_cast<uint32_t>(static_cast<uint8_t>(A) & 0x0F);
        alu->io_B = static_cast<uint32_t>(static_cast<uint8_t>(B) & 0x0F);

        // 评估ALU输出
        alu->eval();
        trace->dump(sim_time++);

        // 读取ALU实际输出（4位无符号转带符号）
        int8_t actual_out = static_cast<int8_t>(alu->io_out & 0x0F);
        bool actual_zero = alu->io_zero;
        bool actual_overflow = alu->io_overflow;
        bool actual_carry = alu->io_carry;

        // 用参考模型计算预期结果
        RefResult expected = alu_ref_model(op, A, B);

        // 对比结果
        bool pass = (actual_out == expected.out) &&
                   (actual_zero == expected.zero) &&
                   (actual_overflow == expected.overflow) &&
                   (actual_carry == expected.carry);

        if (pass) {
            pass_count++;
        } else if (first_fail == -1) {
            // 记录第一次失败的详细信息
            first_fail = i;
            std::cout << "\n测试用例 " << i << " 失败:" << std::endl;
            std::cout << "  输入: op=0b" << std::bitset<3>(op) 
                      << ", A=" << static_cast<int>(A) 
                      << ", B=" << static_cast<int>(B) << std::endl;
            std::cout << "  预期: out=" << static_cast<int>(expected.out)
                      << ", zero=" << expected.zero
                      << ", overflow=" << expected.overflow
                      << ", carry=" << expected.carry << std::endl;
            std::cout << "  实际: out=" << static_cast<int>(actual_out)
                      << ", zero=" << actual_zero
                      << ", overflow=" << actual_overflow
                      << ", carry=" << actual_carry << std::endl;
        }
    }

    // 清理资源


    // 输出测试总结
    std::cout << "\n测试结束: " << pass_count << "/" << TEST_NUM << " 通过" << std::endl;
    if (first_fail != -1) {
        std::cout << "第一个失败用例索引: " << first_fail << "（波形文件已保存）" << std::endl;
    }
    
  nvboard_bind_all_pins(alu);
  nvboard_init();

    while(1) {
        nvboard_update();
        alu->eval();
    }

    trace->close();
    delete alu;
    delete trace;

    return (pass_count == TEST_NUM) ? 0 : 1;
}
