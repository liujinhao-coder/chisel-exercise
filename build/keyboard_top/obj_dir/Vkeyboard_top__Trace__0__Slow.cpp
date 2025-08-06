// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vkeyboard_top__Syms.h"


VL_ATTR_COLD void Vkeyboard_top___024root__trace_init_sub__TOP__0(Vkeyboard_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+31,"clock", false,-1);
    tracep->declBit(c+32,"reset", false,-1);
    tracep->declBit(c+33,"io_ps2_clk", false,-1);
    tracep->declBit(c+34,"io_ps2_data", false,-1);
    tracep->declBus(c+35,"io_segout_0", false,-1, 7,0);
    tracep->declBus(c+36,"io_segout_1", false,-1, 7,0);
    tracep->declBus(c+37,"io_segout_2", false,-1, 7,0);
    tracep->declBus(c+38,"io_segout_3", false,-1, 7,0);
    tracep->declBus(c+39,"io_segout_4", false,-1, 7,0);
    tracep->declBus(c+40,"io_segout_5", false,-1, 7,0);
    tracep->pushNamePrefix("keyboard_top ");
    tracep->declBit(c+31,"clock", false,-1);
    tracep->declBit(c+32,"reset", false,-1);
    tracep->declBit(c+33,"io_ps2_clk", false,-1);
    tracep->declBit(c+34,"io_ps2_data", false,-1);
    tracep->declBus(c+35,"io_segout_0", false,-1, 7,0);
    tracep->declBus(c+36,"io_segout_1", false,-1, 7,0);
    tracep->declBus(c+37,"io_segout_2", false,-1, 7,0);
    tracep->declBus(c+38,"io_segout_3", false,-1, 7,0);
    tracep->declBus(c+39,"io_segout_4", false,-1, 7,0);
    tracep->declBus(c+40,"io_segout_5", false,-1, 7,0);
    tracep->declBit(c+31,"getkey_clock", false,-1);
    tracep->declBit(c+32,"getkey_reset", false,-1);
    tracep->declBus(c+1,"getkey_io_num", false,-1, 7,0);
    tracep->declBit(c+33,"getkey_io_ps2_clk", false,-1);
    tracep->declBit(c+34,"getkey_io_ps2_data", false,-1);
    tracep->declBus(c+2,"getkey_io_cnt", false,-1, 7,0);
    tracep->declBus(c+1,"keyDecoder_io_datain", false,-1, 7,0);
    tracep->declBus(c+3,"keyDecoder_io_key", false,-1, 7,0);
    tracep->declBus(c+35,"bin2seg_0_io_segout", false,-1, 7,0);
    tracep->declBus(c+4,"bin2seg_0_io_datain", false,-1, 3,0);
    tracep->declBus(c+36,"bin2seg_1_io_segout", false,-1, 7,0);
    tracep->declBus(c+5,"bin2seg_1_io_datain", false,-1, 3,0);
    tracep->declBus(c+37,"bin2seg_2_io_segout", false,-1, 7,0);
    tracep->declBus(c+6,"bin2seg_2_io_datain", false,-1, 3,0);
    tracep->declBus(c+38,"bin2seg_3_io_segout", false,-1, 7,0);
    tracep->declBus(c+7,"bin2seg_3_io_datain", false,-1, 3,0);
    tracep->declBus(c+39,"bin2seg_4_io_segout", false,-1, 7,0);
    tracep->declBus(c+8,"bin2seg_4_io_datain", false,-1, 3,0);
    tracep->declBus(c+40,"bin2seg_5_io_segout", false,-1, 7,0);
    tracep->declBus(c+9,"bin2seg_5_io_datain", false,-1, 3,0);
    tracep->pushNamePrefix("bin2seg_0 ");
    tracep->declBus(c+35,"io_segout", false,-1, 7,0);
    tracep->declBus(c+4,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bin2seg_1 ");
    tracep->declBus(c+36,"io_segout", false,-1, 7,0);
    tracep->declBus(c+5,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bin2seg_2 ");
    tracep->declBus(c+37,"io_segout", false,-1, 7,0);
    tracep->declBus(c+6,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bin2seg_3 ");
    tracep->declBus(c+38,"io_segout", false,-1, 7,0);
    tracep->declBus(c+7,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bin2seg_4 ");
    tracep->declBus(c+39,"io_segout", false,-1, 7,0);
    tracep->declBus(c+8,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("bin2seg_5 ");
    tracep->declBus(c+40,"io_segout", false,-1, 7,0);
    tracep->declBus(c+9,"io_datain", false,-1, 3,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("getkey ");
    tracep->declBit(c+31,"clock", false,-1);
    tracep->declBit(c+32,"reset", false,-1);
    tracep->declBus(c+1,"io_num", false,-1, 7,0);
    tracep->declBit(c+33,"io_ps2_clk", false,-1);
    tracep->declBit(c+34,"io_ps2_data", false,-1);
    tracep->declBus(c+2,"io_cnt", false,-1, 7,0);
    tracep->declBit(c+33,"receiver_ps2_clk", false,-1);
    tracep->declBit(c+34,"receiver_ps2_data", false,-1);
    tracep->declBit(c+10,"receiver_ready", false,-1);
    tracep->declBit(c+31,"receiver_clk", false,-1);
    tracep->declBit(c+41,"receiver_clrn", false,-1);
    tracep->declBit(c+11,"receiver_nextdata_n", false,-1);
    tracep->declBit(c+12,"receiver_overflow", false,-1);
    tracep->declBus(c+13,"receiver_data", false,-1, 7,0);
    tracep->declBit(c+14,"currentState", false,-1);
    tracep->declBit(c+11,"next_data_n", false,-1);
    tracep->declBus(c+15,"data", false,-1, 7,0);
    tracep->declBus(c+16,"data1", false,-1, 7,0);
    tracep->declBus(c+1,"data_store", false,-1, 7,0);
    tracep->declBus(c+2,"count", false,-1, 7,0);
    tracep->pushNamePrefix("receiver ");
    tracep->declBit(c+31,"clk", false,-1);
    tracep->declBit(c+41,"clrn", false,-1);
    tracep->declBit(c+33,"ps2_clk", false,-1);
    tracep->declBit(c+34,"ps2_data", false,-1);
    tracep->declBit(c+11,"nextdata_n", false,-1);
    tracep->declBus(c+13,"data", false,-1, 7,0);
    tracep->declBit(c+10,"ready", false,-1);
    tracep->declBit(c+12,"overflow", false,-1);
    tracep->declBus(c+17,"buffer", false,-1, 9,0);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+18+i*1,"fifo", true,(i+0), 7,0);
    }
    tracep->declBus(c+26,"w_ptr", false,-1, 2,0);
    tracep->declBus(c+27,"r_ptr", false,-1, 2,0);
    tracep->declBus(c+28,"count", false,-1, 3,0);
    tracep->declBus(c+29,"ps2_clk_sync", false,-1, 2,0);
    tracep->declBit(c+30,"sampling", false,-1);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("keyDecoder ");
    tracep->declBus(c+1,"io_datain", false,-1, 7,0);
    tracep->declBus(c+3,"io_key", false,-1, 7,0);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void Vkeyboard_top___024root__trace_init_top(Vkeyboard_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_init_top\n"); );
    // Body
    Vkeyboard_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vkeyboard_top___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vkeyboard_top___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vkeyboard_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vkeyboard_top___024root__trace_register(Vkeyboard_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&Vkeyboard_top___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&Vkeyboard_top___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&Vkeyboard_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vkeyboard_top___024root__trace_full_sub_0(Vkeyboard_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vkeyboard_top___024root__trace_full_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_full_top_0\n"); );
    // Init
    Vkeyboard_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vkeyboard_top___024root*>(voidSelf);
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vkeyboard_top___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vkeyboard_top___024root__trace_full_sub_0(Vkeyboard_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSelf->keyboard_top__DOT__getkey__DOT__data_store),8);
    bufp->fullCData(oldp+2,(vlSelf->keyboard_top__DOT__getkey__DOT__count),8);
    bufp->fullCData(oldp+3,(((0x1aU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                              ? 0x7aU : ((0x35U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                          ? 0x79U : 
                                         ((0x22U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                           ? 0x78U : 
                                          ((0x1dU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                            ? 0x77U
                                            : ((0x2aU 
                                                == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                ? 0x76U
                                                : (
                                                   (0x3cU 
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
    bufp->fullCData(oldp+4,(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain),4);
    bufp->fullCData(oldp+5,(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain),4);
    bufp->fullCData(oldp+6,((0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))),4);
    bufp->fullCData(oldp+7,((0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                     >> 4U))),4);
    bufp->fullCData(oldp+8,((0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count))),4);
    bufp->fullCData(oldp+9,((0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                     >> 4U))),4);
    bufp->fullBit(oldp+10,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready));
    bufp->fullBit(oldp+11,(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n));
    bufp->fullBit(oldp+12,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow));
    bufp->fullCData(oldp+13,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo
                             [vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr]),8);
    bufp->fullBit(oldp+14,(vlSelf->keyboard_top__DOT__getkey__DOT__currentState));
    bufp->fullCData(oldp+15,(vlSelf->keyboard_top__DOT__getkey__DOT__data),8);
    bufp->fullCData(oldp+16,(vlSelf->keyboard_top__DOT__getkey__DOT__data1),8);
    bufp->fullSData(oldp+17,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer),10);
    bufp->fullCData(oldp+18,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[0]),8);
    bufp->fullCData(oldp+19,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[1]),8);
    bufp->fullCData(oldp+20,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[2]),8);
    bufp->fullCData(oldp+21,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[3]),8);
    bufp->fullCData(oldp+22,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[4]),8);
    bufp->fullCData(oldp+23,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[5]),8);
    bufp->fullCData(oldp+24,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[6]),8);
    bufp->fullCData(oldp+25,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[7]),8);
    bufp->fullCData(oldp+26,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr),3);
    bufp->fullCData(oldp+27,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr),3);
    bufp->fullCData(oldp+28,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count),4);
    bufp->fullCData(oldp+29,(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync),3);
    bufp->fullBit(oldp+30,((IData)((4U == (6U & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync))))));
    bufp->fullBit(oldp+31,(vlSelf->clock));
    bufp->fullBit(oldp+32,(vlSelf->reset));
    bufp->fullBit(oldp+33,(vlSelf->io_ps2_clk));
    bufp->fullBit(oldp+34,(vlSelf->io_ps2_data));
    bufp->fullCData(oldp+35,(vlSelf->io_segout_0),8);
    bufp->fullCData(oldp+36,(vlSelf->io_segout_1),8);
    bufp->fullCData(oldp+37,(vlSelf->io_segout_2),8);
    bufp->fullCData(oldp+38,(vlSelf->io_segout_3),8);
    bufp->fullCData(oldp+39,(vlSelf->io_segout_4),8);
    bufp->fullCData(oldp+40,(vlSelf->io_segout_5),8);
    bufp->fullBit(oldp+41,((1U & (~ (IData)(vlSelf->reset)))));
}
