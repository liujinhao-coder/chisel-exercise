#include <nvboard.h>
#include <Vkeyboard_top.h>
#include "verilated.h"
#include "verilated_vcd_c.h"  // 波形跟踪头文件
#include <iostream>

static TOP_NAME dut;
// VerilatedVcdC* tfp;  // VCD文件指针
// vluint64_t main_time = 0;  // 仿真时间计数器

// 绑定NVBoard引脚
void nvboard_bind_all_pins(TOP_NAME* top);

// 单周期仿真
static void single_cycle() {
  dut.clock = 0; dut.eval();

  dut.clock = 1; dut.eval();

}

// 复位函数
static void reset(int n) {
  dut.reset = 1;
  while (n-- > 0) single_cycle();
  dut.reset = 0;
}

int main() {
  // 初始化波形跟踪
//   Verilated::traceEverOn(true);  // 启用波形跟踪
//   tfp = new VerilatedVcdC;
//   dut.trace(tfp, 99);  // 绑定dut，跟踪深度99（递归跟踪所有子模块）
//   tfp->open("keyboard_wave.vcd");  // 输出波形文件

  // 初始化NVBoard
  nvboard_bind_all_pins(&dut);
  nvboard_init();

  // 复位10个周期
  reset(10);

  // 第一个循环：运行1000个周期（原代码while(1000)是无限循环，已修复）
 
  while (1) {
    nvboard_update();  // 更新NVBoard输入
    single_cycle();    // 执行一个周期
  }


  // 清理（实际因无限循环不会执行，可在调试时手动添加退出逻辑）
//   tfp->close();  // 关闭波形文件
//   delete tfp;
  nvboard_quit();
  return 0;
}