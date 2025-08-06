// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VMux.h"
#include "VMux__Syms.h"

//============================================================
// Constructors

VMux::VMux(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VMux__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , io_inputs_0{vlSymsp->TOP.io_inputs_0}
    , io_inputs_1{vlSymsp->TOP.io_inputs_1}
    , io_inputs_2{vlSymsp->TOP.io_inputs_2}
    , io_inputs_3{vlSymsp->TOP.io_inputs_3}
    , io_sel{vlSymsp->TOP.io_sel}
    , io_out{vlSymsp->TOP.io_out}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VMux::VMux(const char* _vcname__)
    : VMux(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VMux::~VMux() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VMux___024root___eval_debug_assertions(VMux___024root* vlSelf);
#endif  // VL_DEBUG
void VMux___024root___eval_static(VMux___024root* vlSelf);
void VMux___024root___eval_initial(VMux___024root* vlSelf);
void VMux___024root___eval_settle(VMux___024root* vlSelf);
void VMux___024root___eval(VMux___024root* vlSelf);

void VMux::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VMux::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VMux___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VMux___024root___eval_static(&(vlSymsp->TOP));
        VMux___024root___eval_initial(&(vlSymsp->TOP));
        VMux___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VMux___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VMux::eventsPending() { return false; }

uint64_t VMux::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VMux::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VMux___024root___eval_final(VMux___024root* vlSelf);

VL_ATTR_COLD void VMux::final() {
    VMux___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VMux::hierName() const { return vlSymsp->name(); }
const char* VMux::modelName() const { return "VMux"; }
unsigned VMux::threads() const { return 1; }
