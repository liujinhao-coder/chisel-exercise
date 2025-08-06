// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vkeyboard_top.h for the primary calling header

#include "verilated.h"

#include "Vkeyboard_top___024root.h"

VL_ATTR_COLD void Vkeyboard_top___024root___eval_static(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vkeyboard_top___024root___eval_initial(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
}

VL_ATTR_COLD void Vkeyboard_top___024root___eval_final(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_final\n"); );
}

VL_ATTR_COLD void Vkeyboard_top___024root___eval_triggers__stl(Vkeyboard_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__stl(Vkeyboard_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___eval_stl(Vkeyboard_top___024root* vlSelf);

VL_ATTR_COLD void Vkeyboard_top___024root___eval_settle(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        Vkeyboard_top___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                Vkeyboard_top___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/keyboard_top/keyboard_top.v", 160, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            Vkeyboard_top___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__stl(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vkeyboard_top___024root___stl_sequent__TOP__0(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___stl_sequent__TOP__0\n"); );
    // Body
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
    vlSelf->keyboard_top__DOT__getkey__DOT___GEN_15 
        = ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__currentState)
            ? ((~ ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n) 
                   & (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready))) 
               & ((IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n) 
                  | (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready)))
            : (IData)(vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n));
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
}

VL_ATTR_COLD void Vkeyboard_top___024root___eval_stl(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        Vkeyboard_top___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__act(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vkeyboard_top___024root___dump_triggers__nba(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vkeyboard_top___024root___eval_postponed__TOP(Vkeyboard_top___024root* vlSelf);

VL_ATTR_COLD void Vkeyboard_top___024root___eval_postponed(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___eval_postponed\n"); );
    // Body
    Vkeyboard_top___024root___eval_postponed__TOP(vlSelf);
}

VL_ATTR_COLD void Vkeyboard_top___024root___ctor_var_reset(Vkeyboard_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vkeyboard_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vkeyboard_top___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->io_ps2_clk = 0;
    vlSelf->io_ps2_data = 0;
    vlSelf->io_segout_0 = 0;
    vlSelf->io_segout_1 = 0;
    vlSelf->io_segout_2 = 0;
    vlSelf->io_segout_3 = 0;
    vlSelf->io_segout_4 = 0;
    vlSelf->io_segout_5 = 0;
    vlSelf->keyboard_top__DOT__bin2seg_0_io_datain = 0;
    vlSelf->keyboard_top__DOT__bin2seg_1_io_datain = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver_ready = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver_overflow = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__currentState = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__next_data_n = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__data = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__data1 = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__data_store = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__count = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT___T = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT___GEN_0 = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT___count_T_1 = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT___GEN_15 = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT____Vstrobe0 = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo[__Vi0] = 0;
    }
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__count = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync = 0;
    vlSelf->keyboard_top__DOT__getkey__DOT__receiver__DOT____Vlvbound_h1a91ade8__0 = 0;
    vlSelf->keyboard_top__DOT__keyDecoder__DOT___io_key_T_39 = 0;
    vlSelf->__Vtrigrprev__TOP__clock = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
