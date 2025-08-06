// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vencoder.h"
#include "Vencoder__Syms.h"

//============================================================
// Constructors

Vencoder::Vencoder(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vencoder__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , io_inputs_0{vlSymsp->TOP.io_inputs_0}
    , io_inputs_1{vlSymsp->TOP.io_inputs_1}
    , io_inputs_2{vlSymsp->TOP.io_inputs_2}
    , io_inputs_3{vlSymsp->TOP.io_inputs_3}
    , io_inputs_4{vlSymsp->TOP.io_inputs_4}
    , io_inputs_5{vlSymsp->TOP.io_inputs_5}
    , io_inputs_6{vlSymsp->TOP.io_inputs_6}
    , io_inputs_7{vlSymsp->TOP.io_inputs_7}
    , io_en{vlSymsp->TOP.io_en}
    , io_out{vlSymsp->TOP.io_out}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vencoder::Vencoder(const char* _vcname__)
    : Vencoder(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vencoder::~Vencoder() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vencoder___024root___eval_debug_assertions(Vencoder___024root* vlSelf);
#endif  // VL_DEBUG
void Vencoder___024root___eval_static(Vencoder___024root* vlSelf);
void Vencoder___024root___eval_initial(Vencoder___024root* vlSelf);
void Vencoder___024root___eval_settle(Vencoder___024root* vlSelf);
void Vencoder___024root___eval(Vencoder___024root* vlSelf);

void Vencoder::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vencoder::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vencoder___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vencoder___024root___eval_static(&(vlSymsp->TOP));
        Vencoder___024root___eval_initial(&(vlSymsp->TOP));
        Vencoder___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vencoder___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vencoder::eventsPending() { return false; }

uint64_t Vencoder::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vencoder::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vencoder___024root___eval_final(Vencoder___024root* vlSelf);

VL_ATTR_COLD void Vencoder::final() {
    Vencoder___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vencoder::hierName() const { return vlSymsp->name(); }
const char* Vencoder::modelName() const { return "Vencoder"; }
unsigned Vencoder::threads() const { return 1; }
