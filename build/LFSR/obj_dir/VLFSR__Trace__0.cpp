// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VLFSR__Syms.h"


void VLFSR___024root__trace_chg_sub_0(VLFSR___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VLFSR___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_chg_top_0\n"); );
    // Init
    VLFSR___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VLFSR___024root*>(voidSelf);
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VLFSR___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VLFSR___024root__trace_chg_sub_0(VLFSR___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelf->clock));
    bufp->chgBit(oldp+1,(vlSelf->reset));
    bufp->chgCData(oldp+2,(vlSelf->io_out),8);
    bufp->chgCData(oldp+3,(vlSelf->io_segout_0),8);
    bufp->chgCData(oldp+4,(vlSelf->io_segout_1),8);
    bufp->chgCData(oldp+5,(vlSelf->LFSR__DOT__reg_),8);
    bufp->chgBit(oldp+6,((1U & VL_REDXOR_8((0x1dU & (IData)(vlSelf->LFSR__DOT__reg_))))));
}

void VLFSR___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_cleanup\n"); );
    // Init
    VLFSR___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VLFSR___024root*>(voidSelf);
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
