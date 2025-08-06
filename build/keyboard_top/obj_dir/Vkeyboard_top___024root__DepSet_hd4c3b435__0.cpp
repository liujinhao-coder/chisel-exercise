// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vkeyboard_top.h for the primary calling header

#include "verilated.h"

#include "Vkeyboard_top___024root.h"

void Vkeyboard_top___024root___eval_act(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vkeyboard_top___024root___nba_sequent__TOP__0(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__currentState;
    __Vdly__keyboard_top__DOT__getkey__DOT__currentState = 0;
    CData/*7:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__data1;
    __Vdly__keyboard_top__DOT__getkey__DOT__data1 = 0;
    CData/*7:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__data_store;
    __Vdly__keyboard_top__DOT__getkey__DOT__data_store = 0;
    CData/*7:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__data;
    __Vdly__keyboard_top__DOT__getkey__DOT__data = 0;
    CData/*2:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync = 0;
    CData/*3:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count = 0;
    CData/*2:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr = 0;
    CData/*2:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr = 0;
    CData/*0:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow = 0;
    CData/*0:0*/ __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready = 0;
    CData/*2:0*/ __Vdlyvdim0__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0;
    __Vdlyvdim0__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 = 0;
    CData/*7:0*/ __Vdlyvval__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0;
    __Vdlyvval__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 = 0;
    CData/*0:0*/ __Vdlyvset__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0;
    __Vdlyvset__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 = 0;
    // Body
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count;
    __Vdlyvset__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 = 0U;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready 
        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready;
    __Vdly__keyboard_top__DOT__getkey__DOT__data = vlSelf->keyboard_top__DOT__getkey__DOT__data;
    __Vdly__keyboard_top__DOT__getkey__DOT__data1 = vlSelf->keyboard_top__DOT__getkey__DOT__data1;
    __Vdly__keyboard_top__DOT__getkey__DOT__currentState 
        = vlSelf->keyboard_top__DOT__getkey__DOT__currentState;
    __Vdly__keyboard_top__DOT__getkey__DOT__data_store 
        = vlSelf->keyboard_top__DOT__getkey__DOT__data_store;
    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync 
        = ((6U & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync) 
                  << 1U)) | (IData)(vlSelf->io_ps2_clk));
    if (vlSelf->reset) {
        __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__currentState = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__data1 = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__data_store = 0U;
        __Vdly__keyboard_top__DOT__getkey__DOT__data = 0U;
        vlSelf->keyboard_top__DOT__getkey__DOT__count = 0U;
    } else {
        if (vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready) {
            if ((1U & (~ (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n)))) {
                __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr 
                    = (7U & ((IData)(1U) + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr)));
                if (((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr) 
                     == (7U & ((IData)(1U) + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr))))) {
                    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready = 0U;
                }
            }
        }
        if ((IData)((4U == (6U & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync))))) {
            if ((0xaU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count))) {
                if ((((~ (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer)) 
                      & (IData)(vlSelf->io_ps2_data)) 
                     & VL_REDXOR_32((0x1ffU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer) 
                                               >> 1U))))) {
                    __Vdlyvval__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 
                        = (0xffU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer) 
                                    >> 1U));
                    __Vdlyvset__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 = 1U;
                    __Vdlyvdim0__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0 
                        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr;
                    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready = 1U;
                    __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr)));
                    __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow 
                        = ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow) 
                           | ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr) 
                              == (7U & ((IData)(1U) 
                                        + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr)))));
                }
                __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count = 0U;
            } else {
                vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT____Vlvbound_h1a91ade8__0 
                    = vlSelf->io_ps2_data;
                if ((9U >= (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count))) {
                    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer 
                        = (((~ ((IData)(1U) << (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count))) 
                            & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer)) 
                           | (0x3ffU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT____Vlvbound_h1a91ade8__0) 
                                        << (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count))));
                }
                __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count)));
            }
        }
        if (vlSelf->keyboard_top__DOT__getkey__DOT__currentState) {
            if (vlSelf->keyboard_top__DOT__getkey__DOT__currentState) {
                if (((0xf0U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data1)) 
                     & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data) 
                        == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))) {
                    __Vdly__keyboard_top__DOT__getkey__DOT__currentState = 0U;
                }
            }
            if (((0xf0U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data1)) 
                 & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data) 
                    == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))) {
                vlSelf->keyboard_top__DOT__getkey__DOT__count 
                    = vlSelf->keyboard_top__DOT__getkey__DOT___count_T_1;
            }
        } else {
            __Vdly__keyboard_top__DOT__getkey__DOT__currentState 
                = vlSelf->keyboard_top__DOT__getkey__DOT___GEN_0;
        }
        if (vlSelf->keyboard_top__DOT__getkey__DOT___T) {
            __Vdly__keyboard_top__DOT__getkey__DOT__data1 = 0U;
            __Vdly__keyboard_top__DOT__getkey__DOT__data_store = 0U;
            __Vdly__keyboard_top__DOT__getkey__DOT__data = 0U;
        } else {
            if ((1U & (~ ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready) 
                          & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n))))) {
                if (((~ (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n)) 
                     & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready))) {
                    __Vdly__keyboard_top__DOT__getkey__DOT__data1 
                        = vlSelf->keyboard_top__DOT__getkey__DOT__data;
                    __Vdly__keyboard_top__DOT__getkey__DOT__data 
                        = vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo
                        [vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr];
                }
            }
            if (((0U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)) 
                 & (0U != (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data)))) {
                vlSelf->keyboard_top__DOT__getkey__DOT____Vstrobe0 = 1U;
                __Vdly__keyboard_top__DOT__getkey__DOT__data_store 
                    = vlSelf->keyboard_top__DOT__getkey__DOT__data;
            }
        }
    }
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__count;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver_overflow;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr;
    if (__Vdlyvset__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0) {
        vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[__Vdlyvdim0__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0] 
            = __Vdlyvval__keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo__v0;
    }
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready 
        = __Vdly__keyboard_top__DOT__getkey__DOT__receiver_ready;
    vlSelf->keyboard_top__DOT__getkey__DOT__data1 = __Vdly__keyboard_top__DOT__getkey__DOT__data1;
    vlSelf->keyboard_top__DOT__getkey__DOT__data = __Vdly__keyboard_top__DOT__getkey__DOT__data;
    vlSelf->keyboard_top__DOT__getkey__DOT__currentState 
        = __Vdly__keyboard_top__DOT__getkey__DOT__currentState;
    vlSelf->keyboard_top__DOT__getkey__DOT__data_store 
        = __Vdly__keyboard_top__DOT__getkey__DOT__data_store;
    vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n 
        = ((IData)(vlSelf->reset) | (IData)(vlSelf->keyboard_top__DOT__getkey__DOT___GEN_15));
    vlSelf->io_segout_4 = ((0xfU == (0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->io_segout_5 = ((0xfU == (0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                             >> 4U)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                    >> 4U)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                        >> 4U)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                         >> 4U)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                          >> 4U)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                           >> 4U)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                            >> 4U)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                             >> 4U)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                              >> 4U)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                               >> 4U)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                                >> 4U)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                                 >> 4U)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                                  >> 4U)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                                   >> 4U)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count) 
                                                                    >> 4U)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->keyboard_top__DOT__getkey__DOT___count_T_1 
        = (0xffU & ((IData)(1U) + (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__count)));
    vlSelf->keyboard_top__DOT__getkey__DOT___T = (1U 
                                                  & (~ (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__currentState)));
    vlSelf->keyboard_top__DOT__getkey__DOT___GEN_0 
        = ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__currentState) 
           | (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready));
    vlSelf->io_segout_2 = ((0xfU == (0xfU & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->io_segout_3 = ((0xfU == (0xfU & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                             >> 4U)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                    >> 4U)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                        >> 4U)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                         >> 4U)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                          >> 4U)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                           >> 4U)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                            >> 4U)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                             >> 4U)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                              >> 4U)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                               >> 4U)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                                >> 4U)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                                 >> 4U)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                                  >> 4U)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                                   >> 4U)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store) 
                                                                    >> 4U)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->keyboard_top__DOT__keyDecoder__DOT___io_key_T_39 
        = ((0x3bU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
            ? 0x6aU : ((0x43U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                        ? 0x69U : ((0x33U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                    ? 0x68U : ((0x34U 
                                                == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                ? 0x67U
                                                : (
                                                   (0x2bU 
                                                    == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                    ? 0x66U
                                                    : 
                                                   ((0x24U 
                                                     == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                     ? 0x65U
                                                     : 
                                                    ((0x23U 
                                                      == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                      ? 0x64U
                                                      : 
                                                     ((0x21U 
                                                       == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                       ? 0x63U
                                                       : 
                                                      ((0x32U 
                                                        == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                        ? 0x62U
                                                        : 
                                                       ((0x1cU 
                                                         == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                         ? 0x61U
                                                         : 
                                                        ((0xaU 
                                                          == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                          ? 0x39U
                                                          : 
                                                         ((9U 
                                                           == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                           ? 0x38U
                                                           : 
                                                          ((8U 
                                                            == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                            ? 0x37U
                                                            : 
                                                           ((7U 
                                                             == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                             ? 0x36U
                                                             : 
                                                            ((6U 
                                                              == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                              ? 0x35U
                                                              : 
                                                             ((5U 
                                                               == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                               ? 0x34U
                                                               : 
                                                              ((4U 
                                                                == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                                ? 0x33U
                                                                : 
                                                               ((3U 
                                                                 == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                                 ? 0x32U
                                                                 : 
                                                                ((2U 
                                                                  == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                                  ? 0x31U
                                                                  : 
                                                                 ((0xbU 
                                                                   == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                                                                   ? 0x30U
                                                                   : 0U))))))))))))))))))));
    if ((0x1aU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xaU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x35U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 9U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x22U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 8U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x1dU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 7U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x2aU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 6U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x3cU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 5U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x2cU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 4U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x1bU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 3U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x2dU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 2U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x15U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 1U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x4dU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 7U;
    } else if ((0x44U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xfU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x31U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xeU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x3aU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xdU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x4bU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xcU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x42U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xbU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x3bU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0xaU;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x43U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 9U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x33U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 8U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x34U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 7U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x2bU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 6U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x24U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 5U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x23U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 4U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x21U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 3U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x32U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 2U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0x1cU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 1U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 6U;
    } else if ((0xaU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 9U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((9U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 8U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((8U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 7U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((7U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 6U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((6U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 5U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((5U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 4U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((4U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 3U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((3U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 2U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else if ((2U == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))) {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 1U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 3U;
    } else {
        vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0U;
        vlSelf->keyboard_top__DOT__bin2seg_1_io_datain 
            = ((0xbU == (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__data_store))
                ? 3U : 0U);
    }
    vlSelf->io_segout_0 = ((0xfU == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                            ? 0x71U : ((0xeU == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == (IData)(vlSelf->keyboard_top__DOT__bin2seg_0_io_datain))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->io_segout_1 = ((0xfU == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                            ? 0x71U : ((0xeU == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == (IData)(vlSelf->keyboard_top__DOT__bin2seg_1_io_datain))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->keyboard_top__DOT__getkey__DOT___GEN_15 
        = ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__currentState)
            ? ((~ ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n) 
                   & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready))) 
               & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n) 
                  | (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready)))
            : (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n));
}

void Vkeyboard_top___024root___eval_nba(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        Vkeyboard_top___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vkeyboard_top___024root___eval_triggers__act(Vkeyboard_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__act(Vkeyboard_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__nba(Vkeyboard_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___eval_postponed(Vkeyboard_top___024root* vlSelf);

void Vkeyboard_top___024root___eval(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Vkeyboard_top___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Vkeyboard_top___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/keyboard_top/keyboard_top.v", 160, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Vkeyboard_top___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Vkeyboard_top___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/keyboard_top/keyboard_top.v", 160, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Vkeyboard_top___024root___eval_nba(vlSelf);
        }
    }
    Vkeyboard_top___024root___eval_postponed(vlSelf);
}

#ifdef VL_DEBUG
void Vkeyboard_top___024root___eval_debug_assertions(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->io_ps2_clk & 0xfeU))) {
        Verilated::overWidthError("io_ps2_clk");}
    if (VL_UNLIKELY((vlSelf->io_ps2_data & 0xfeU))) {
        Verilated::overWidthError("io_ps2_data");}
}
#endif  // VL_DEBUG
