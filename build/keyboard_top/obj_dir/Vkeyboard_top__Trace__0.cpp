// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vkeyboard_top__Syms.h"


void Vkeyboard_top___024root__trace_chg_sub_0(Vkeyboard_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vkeyboard_top___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_chg_top_0\n"); );
    // Init
    Vkeyboard_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vkeyboard_top___024root*>(voidSelf);
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vkeyboard_top___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void Vkeyboard_top___024root__trace_chg_sub_0(Vkeyboard_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelf->keyboard_top__DOT__getkey__DOT__data_store),8);
        bufp->chgCData(oldp+1,(vlSelf->keyboard_top__DOT__getkey__DOT__count),8);
        bufp->chgCData(oldp+2,(((0x1aU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                 ? 0x7aU : ((0x35U 
                                             == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                             ? 0x79U
                                             : ((0x22U 
                                                 == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                 ? 0x78U
                                                 : 
                                                ((0x1dU 
                                                  == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                  ? 0x77U
                                                  : 
                                                 ((0x2aU 
                                                   == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                   ? 0x76U
                                                   : 
                                                  ((0x3cU 
                                                    == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                    ? 0x75U
                                                    : 
                                                   ((0x2cU 
                                                     == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                     ? 0x74U
                                                     : 
                                                    ((0x1bU 
                                                      == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                      ? 0x73U
                                                      : 
                                                     ((0x2dU 
                                                       == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                       ? 0x72U
                                                       : 
                                                      ((0x15U 
                                                        == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                        ? 0x71U
                                                        : 
                                                       ((0x4dU 
                                                         == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                         ? 0x70U
                                                         : 
                                                        ((0x44U 
                                                          == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                          ? 0x6fU
                                                          : 
                                                         ((0x31U 
                                                           == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                           ? 0x6eU
                                                           : 
                                                          ((0x3aU 
                                                            == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                            ? 0x6dU
                                                            : 
                                                           ((0x4bU 
                                                             == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                             ? 0x6cU
                                                             : 
                                                            ((0x42U 
                                                              == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                              ? 0x6bU
                                                              : (IData)(vlSelf->keyboard_top__DOT__keyDecoder__DOT___io_key_T_39)))))))))))))))))),8);
        bufp->chgCData(oldp+3,(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain),4);
        bufp->chgCData(oldp+4,(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain),4);
        bufp->chgCData(oldp+5,((0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))),4);
        bufp->chgCData(oldp+6,((0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                        >> 4U))),4);
        bufp->chgCData(oldp+7,((0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count))),4);
        bufp->chgCData(oldp+8,((0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                        >> 4U))),4);
        bufp->chgBit(oldp+9,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready));
        bufp->chgBit(oldp+10,(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n));
        bufp->chgBit(oldp+11,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow));
        bufp->chgCData(oldp+12,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo
                                [vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr]),8);
        bufp->chgBit(oldp+13,(vlSelf->keyboard_top__DOT__getkey__DOT__currentState));
        bufp->chgCData(oldp+14,(vlSelf->keyboard_top__DOT__getkey__DOT__data),8);
        bufp->chgCData(oldp+15,(vlSelf->keyboard_top__DOT__getkey__DOT__data1),8);
        bufp->chgSData(oldp+16,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer),10);
        bufp->chgCData(oldp+17,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[0]),8);
        bufp->chgCData(oldp+18,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[1]),8);
        bufp->chgCData(oldp+19,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[2]),8);
        bufp->chgCData(oldp+20,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[3]),8);
        bufp->chgCData(oldp+21,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[4]),8);
        bufp->chgCData(oldp+22,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[5]),8);
        bufp->chgCData(oldp+23,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[6]),8);
        bufp->chgCData(oldp+24,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[7]),8);
        bufp->chgCData(oldp+25,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr),3);
        bufp->chgCData(oldp+26,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr),3);
        bufp->chgCData(oldp+27,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count),4);
        bufp->chgCData(oldp+28,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync),3);
        bufp->chgBit(oldp+29,((IData)((4U == (6U & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync))))));
    }
    bufp->chgBit(oldp+30,(vlSelf->clock));
    bufp->chgBit(oldp+31,(vlSelf->reset));
    bufp->chgBit(oldp+32,(vlSelf->io_ps2_clk));
    bufp->chgBit(oldp+33,(vlSelf->io_ps2_data));
    bufp->chgCData(oldp+34,(vlSelf->io_segout_0),8);
    bufp->chgCData(oldp+35,(vlSelf->io_segout_1),8);
    bufp->chgCData(oldp+36,(vlSelf->io_segout_2),8);
    bufp->chgCData(oldp+37,(vlSelf->io_segout_3),8);
    bufp->chgCData(oldp+38,(vlSelf->io_segout_4),8);
    bufp->chgCData(oldp+39,(vlSelf->io_segout_5),8);
    bufp->chgBit(oldp+40,((1U & (~ (IData)(vlSelf->reset)))));
}

void Vkeyboard_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_cleanup\n"); );
    // Init
    Vkeyboard_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vkeyboard_top___024root*>(voidSelf);
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
