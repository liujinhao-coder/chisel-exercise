// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VLFSR__Syms.h"


VL_ATTR_COLD void VLFSR___024root__trace_init_sub__TOP__0(VLFSR___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_out", false,-1, 7,0);
    tracep->declBus(c+4,"io_segout_0", false,-1, 7,0);
    tracep->declBus(c+5,"io_segout_1", false,-1, 7,0);
    tracep->pushNamePrefix("LFSR ");
    tracep->declBit(c+1,"clock", false,-1);
    tracep->declBit(c+2,"reset", false,-1);
    tracep->declBus(c+3,"io_out", false,-1, 7,0);
    tracep->declBus(c+4,"io_segout_0", false,-1, 7,0);
    tracep->declBus(c+5,"io_segout_1", false,-1, 7,0);
    tracep->declBus(c+6,"reg_", false,-1, 7,0);
    tracep->declBit(c+7,"next", false,-1);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VLFSR___024root__trace_init_top(VLFSR___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_init_top\n"); );
    // Body
    VLFSR___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VLFSR___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VLFSR___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void VLFSR___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void VLFSR___024root__trace_register(VLFSR___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VLFSR___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VLFSR___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VLFSR___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VLFSR___024root__trace_full_sub_0(VLFSR___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void VLFSR___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_full_top_0\n"); );
    // Init
    VLFSR___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VLFSR___024root*>(voidSelf);
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VLFSR___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VLFSR___024root__trace_full_sub_0(VLFSR___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->clock));
    bufp->fullBit(oldp+2,(vlSelf->reset));
    bufp->fullCData(oldp+3,(vlSelf->io_out),8);
    bufp->fullCData(oldp+4,(vlSelf->io_segout_0),8);
    bufp->fullCData(oldp+5,(vlSelf->io_segout_1),8);
    bufp->fullCData(oldp+6,(vlSelf->LFSR__DOT__reg_),8);
    bufp->fullBit(oldp+7,((1U & VL_REDXOR_8((0x1dU 
                                             & (IData)(vlSelf->LFSR__DOT__reg_))))));
}
