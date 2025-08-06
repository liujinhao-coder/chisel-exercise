// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Valu__Syms.h"


void Valu___024root__trace_chg_sub_0(Valu___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Valu___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_chg_top_0\n"); );
    // Init
    Valu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Valu___024root*>(voidSelf);
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Valu___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void Valu___024root__trace_chg_sub_0(Valu___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgCData(oldp+0,(vlSelf->io_op),3);
    bufp->chgCData(oldp+1,(vlSelf->io_A),4);
    bufp->chgCData(oldp+2,(vlSelf->io_B),4);
    bufp->chgCData(oldp+3,(vlSelf->io_out),4);
    bufp->chgBit(oldp+4,(vlSelf->io_zero));
    bufp->chgBit(oldp+5,(vlSelf->io_overflow));
    bufp->chgBit(oldp+6,(vlSelf->io_carry));
    bufp->chgCData(oldp+7,(vlSelf->alu__DOT__addResult),5);
    bufp->chgCData(oldp+8,(vlSelf->alu__DOT__subResult),5);
    bufp->chgCData(oldp+9,(((6U == (IData)(vlSelf->io_op))
                             ? (VL_LTS_III(4, (IData)(vlSelf->io_A), (IData)(vlSelf->io_B))
                                 ? 1U : 0U) : ((7U 
                                                == (IData)(vlSelf->io_op))
                                                ? (
                                                   ((IData)(vlSelf->io_A) 
                                                    == (IData)(vlSelf->io_B))
                                                    ? 1U
                                                    : 0U)
                                                : 0U))),4);
    bufp->chgCData(oldp+10,((0xfU & ((2U == (IData)(vlSelf->io_op))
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
    bufp->chgCData(oldp+11,((0xfU & (- (IData)(vlSelf->io_B)))),4);
    bufp->chgBit(oldp+12,((((1U & ((IData)(vlSelf->io_A) 
                                   >> 3U)) == (1U & 
                                               ((IData)(vlSelf->io_B) 
                                                >> 3U))) 
                           & ((1U & ((IData)(vlSelf->io_A) 
                                     >> 3U)) != (1U 
                                                 & ((IData)(vlSelf->alu__DOT__addResult) 
                                                    >> 3U))))));
    bufp->chgBit(oldp+13,((((1U & ((IData)(vlSelf->io_A) 
                                   >> 3U)) == (1U & 
                                               ((- (IData)(vlSelf->io_B)) 
                                                >> 3U))) 
                           & ((1U & ((IData)(vlSelf->io_A) 
                                     >> 3U)) != (1U 
                                                 & ((IData)(vlSelf->alu__DOT__subResult) 
                                                    >> 3U))))));
}

void Valu___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root__trace_cleanup\n"); );
    // Init
    Valu___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Valu___024root*>(voidSelf);
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
