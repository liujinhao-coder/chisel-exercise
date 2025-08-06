// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VLFSR.h for the primary calling header

#include "verilated.h"

#include "VLFSR___024root.h"

void VLFSR___024root___eval_act(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_act\n"); );
}

VL_INLINE_OPT void VLFSR___024root___nba_sequent__TOP__0(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->LFSR__DOT__reg_ = ((IData)(vlSelf->reset)
                                ? 1U : (IData)(vlSelf->LFSR__DOT___reg_T_1));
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

void VLFSR___024root___eval_nba(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VLFSR___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void VLFSR___024root___eval_triggers__act(VLFSR___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__act(VLFSR___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VLFSR___024root___dump_triggers__nba(VLFSR___024root* vlSelf);
#endif  // VL_DEBUG

void VLFSR___024root___eval(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval\n"); );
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
            VLFSR___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VLFSR___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/LFSR/LFSR.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VLFSR___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VLFSR___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/LFSR/LFSR.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VLFSR___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VLFSR___024root___eval_debug_assertions(VLFSR___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VLFSR__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VLFSR___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
