// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Valu__Syms.h"


VL_ATTR_COLD void Valu___024root__trace_init_sub__TOP__0(Valu___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1,"io_op", false,-1, 2,0);
    tracep->declBus(c+2,"io_A", false,-1, 3,0);
    tracep->declBus(c+3,"io_B", false,-1, 3,0);
    tracep->declBus(c+4,"io_out", false,-1, 3,0);
    tracep->declBit(c+5,"io_zero", false,-1);
    tracep->declBit(c+6,"io_overflow", false,-1);
    tracep->declBit(c+7,"io_carry", false,-1);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+1,"io_op", false,-1, 2,0);
    tracep->declBus(c+2,"io_A", false,-1, 3,0);
    tracep->declBus(c+3,"io_B", false,-1, 3,0);
    tracep->declBus(c+4,"io_out", false,-1, 3,0);
    tracep->declBit(c+5,"io_zero", false,-1);
    tracep->declBit(c+6,"io_overflow", false,-1);
    tracep->declBit(c+7,"io_carry", false,-1);
    tracep->declBus(c+8,"addResult", false,-1, 4,0);
    tracep->declBus(c+9,"subResult", false,-1, 4,0);
    tracep->declBus(c+10,"cmpResult", false,-1, 3,0);
    tracep->declBus(c+11,"logicResult", false,-1, 3,0);
    tracep->declBus(c+12,"bNeg", false,-1, 3,0);
    tracep->declBit(c+13,"addOverflow", false,-1);
    tracep->declBit(c+14,"subOverflow", false,-1);
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void Valu___024root__trace_init_top(Valu___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_init_top\n"); );
    // Body
    Valu___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Valu___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Valu___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Valu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Valu___024root__trace_register(Valu___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Valu___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Valu___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Valu___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Valu___024root__trace_full_sub_0(Valu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Valu___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_full_top_0\n"); );
    // Init
    Valu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Valu___024root*>(voidSelf);
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Valu___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Valu___024root__trace_full_sub_0(Valu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelf->io_op),3);
    bufp->fullCData(oldp+2,(vlSelf->io_A),4);
    bufp->fullCData(oldp+3,(vlSelf->io_B),4);
    bufp->fullCData(oldp+4,(vlSelf->io_out),4);
    bufp->fullBit(oldp+5,(vlSelf->io_zero));
    bufp->fullBit(oldp+6,(vlSelf->io_overflow));
    bufp->fullBit(oldp+7,(vlSelf->io_carry));
    bufp->fullCData(oldp+8,(vlSelf->alu__DOT__addResult),5);
    bufp->fullCData(oldp+9,(vlSelf->alu__DOT__subResult),5);
    bufp->fullCData(oldp+10,(((6U == (IData)(vlSelf->io_op))
                               ? (VL_LTS_III(4, (IData)(vlSelf->io_A), (IData)(vlSelf->io_B))
                                   ? 1U : 0U) : ((7U 
                                                  == (IData)(vlSelf->io_op))
                                                  ? 
                                                 (((IData)(vlSelf->io_A) 
                                                   == (IData)(vlSelf->io_B))
                                                   ? 1U
                                                   : 0U)
                                                  : 0U))),4);
    bufp->fullCData(oldp+11,((0xfU & ((2U == (IData)(vlSelf->io_op))
                                       ? (~ (IData)(vlSelf->io_A))
                                       : ((3U == (IData)(vlSelf->io_op))
                                           ? ((IData)(vlSelf->io_A) 
                                              & (IData)(vlSelf->io_B))
                                           : ((4U == (IData)(vlSelf->io_op))
                                               ? ((IData)(vlSelf->io_A) 
                                                  | (IData)(vlSelf->io_B))
                                               : ((5U 
                                                   == (IData)(vlSelf->io_op))
                                                   ? 
                                                  ((IData)(vlSelf->io_A) 
                                                   ^ (IData)(vlSelf->io_B))
                                                   : 0U)))))),4);
    bufp->fullCData(oldp+12,((0xfU & (- (IData)(vlSelf->io_B)))),4);
    bufp->fullBit(oldp+13,((((1U & ((IData)(vlSelf->io_A) 
                                    >> 3U)) == (1U 
                                                & ((IData)(vlSelf->io_B) 
                                                   >> 3U))) 
                            & ((1U & ((IData)(vlSelf->io_A) 
                                      >> 3U)) != (1U 
                                                  & ((IData)(vlSelf->alu__DOT__addResult) 
                                                     >> 3U))))));
    bufp->fullBit(oldp+14,((((1U & ((IData)(vlSelf->io_A) 
                                    >> 3U)) == (1U 
                                                & ((- (IData)(vlSelf->io_B)) 
                                                   >> 3U))) 
                            & ((1U & ((IData)(vlSelf->io_A) 
                                      >> 3U)) != (1U 
                                                  & ((IData)(vlSelf->alu__DOT__subResult) 
                                                     >> 3U))))));
}
