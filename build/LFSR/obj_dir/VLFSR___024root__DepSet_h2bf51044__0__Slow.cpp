// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VLFSR.h for the primary calling header

#include "verilated.h"

#include "VLFSR___024root.h"

VL_ATTR_COLD void VLFSR___024root___eval_static(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_static\n"); );
}

VL_ATTR_COLD void VLFSR___024root___eval_initial(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
    vlSelf->__Vtrigrprev__TOP__reset = vlSelf->reset;
}

VL_ATTR_COLD void VLFSR___024root___eval_final(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_final\n"); );
}

VL_ATTR_COLD void VLFSR___024root___eval_triggers__stl(VLFSR___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__stl(VLFSR___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___eval_stl(VLFSR___024root* vlSelf);

VL_ATTR_COLD void VLFSR___024root___eval_settle(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VLFSR___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VLFSR___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/LFSR/LFSR.v", 1, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VLFSR___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__stl(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VLFSR___024root___stl_sequent__TOP__0(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->io_out = vlSelf->LFSR__DOT__reg_;
    vlSelf->io_segout_0 = ((0xfU == (0xfU & (IData)(vlSelf->LFSR__DOT__reg_)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & (IData)(vlSelf->LFSR__DOT__reg_)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & (IData)(vlSelf->LFSR__DOT__reg_)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->io_segout_1 = ((0xfU == (0xfU & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                             >> 4U)))
                            ? 0x71U : ((0xeU == (0xfU 
                                                 & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                    >> 4U)))
                                        ? 0x61U : (
                                                   (0xdU 
                                                    == 
                                                    (0xfU 
                                                     & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                        >> 4U)))
                                                    ? 0x85U
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                         >> 4U)))
                                                     ? 0x63U
                                                     : 
                                                    ((0xbU 
                                                      == 
                                                      (0xfU 
                                                       & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                          >> 4U)))
                                                      ? 0xc1U
                                                      : 
                                                     ((0xaU 
                                                       == 
                                                       (0xfU 
                                                        & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                           >> 4U)))
                                                       ? 0x11U
                                                       : 
                                                      ((9U 
                                                        == 
                                                        (0xfU 
                                                         & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                            >> 4U)))
                                                        ? 9U
                                                        : 
                                                       ((8U 
                                                         == 
                                                         (0xfU 
                                                          & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                             >> 4U)))
                                                         ? 1U
                                                         : 
                                                        ((7U 
                                                          == 
                                                          (0xfU 
                                                           & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                              >> 4U)))
                                                          ? 0x1fU
                                                          : 
                                                         ((6U 
                                                           == 
                                                           (0xfU 
                                                            & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                               >> 4U)))
                                                           ? 0x41U
                                                           : 
                                                          ((5U 
                                                            == 
                                                            (0xfU 
                                                             & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                                >> 4U)))
                                                            ? 0x49U
                                                            : 
                                                           ((4U 
                                                             == 
                                                             (0xfU 
                                                              & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                                 >> 4U)))
                                                             ? 0x99U
                                                             : 
                                                            ((3U 
                                                              == 
                                                              (0xfU 
                                                               & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                                  >> 4U)))
                                                              ? 0xdU
                                                              : 
                                                             ((2U 
                                                               == 
                                                               (0xfU 
                                                                & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                                   >> 4U)))
                                                               ? 0x25U
                                                               : 
                                                              ((1U 
                                                                == 
                                                                (0xfU 
                                                                 & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                                                    >> 4U)))
                                                                ? 0x9fU
                                                                : 2U)))))))))))))));
    vlSelf->LFSR__DOT___reg_T_1 = ((0x80U & (VL_REDXOR_8(
                                                         (0x1dU 
                                                          & (IData)(vlSelf->LFSR__DOT__reg_))) 
                                             << 7U)) 
                                   | (0x7fU & ((IData)(vlSelf->LFSR__DOT__reg_) 
                                               >> 1U)));
}

VL_ATTR_COLD void VLFSR___024root___eval_stl(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VLFSR___024root___stl_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__act(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock or posedge reset)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__nba(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock or posedge reset)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VLFSR___024root___ctor_var_reset(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->io_out = 0;
    vlSelf->io_segout_0 = 0;
    vlSelf->io_segout_1 = 0;
    vlSelf->LFSR__DOT__reg_ = 0;
    vlSelf->LFSR__DOT___reg_T_1 = 0;
    vlSelf->__Vtrigrprev__TOP__clock = 0;
    vlSelf->__Vtrigrprev__TOP__reset = 0;
}
