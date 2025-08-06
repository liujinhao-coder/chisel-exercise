// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Valu.h for the primary calling header

#include "verilated.h"

#include "Valu___024root.h"

VL_INLINE_OPT void Valu___024root___ico_sequent__TOP__0(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->alu__DOT__addResult = (0x1fU & (VL_EXTENDS_II(5,4, (IData)(vlSelf->io_A)) 
                                            + VL_EXTENDS_II(5,4, (IData)(vlSelf->io_B))));
    vlSelf->alu__DOT__subResult = (0x1fU & (VL_EXTENDS_II(5,4, (IData)(vlSelf->io_A)) 
                                            - VL_EXTENDS_II(5,4, (IData)(vlSelf->io_B))));
    if ((0U == (IData)(vlSelf->io_op))) {
        vlSelf->io_carry = (1U & ((IData)(vlSelf->alu__DOT__addResult) 
                                  >> 4U));
        vlSelf->io_overflow = (((1U & ((IData)(vlSelf->io_A) 
                                       >> 3U)) == (1U 
                                                   & ((IData)(vlSelf->io_B) 
                                                      >> 3U))) 
                               & ((1U & ((IData)(vlSelf->io_A) 
                                         >> 3U)) != 
                                  (1U & ((IData)(vlSelf->alu__DOT__addResult) 
                                         >> 3U))));
        vlSelf->io_out = (0xfU & (IData)(vlSelf->alu__DOT__addResult));
    } else {
        vlSelf->io_carry = (1U & ((~ ((IData)(vlSelf->alu__DOT__subResult) 
                                      >> 4U)) & (1U 
                                                 == (IData)(vlSelf->io_op))));
        if ((1U == (IData)(vlSelf->io_op))) {
            vlSelf->io_overflow = (((1U & ((IData)(vlSelf->io_A) 
                                           >> 3U)) 
                                    == (1U & ((- (IData)(vlSelf->io_B)) 
                                              >> 3U))) 
                                   & ((1U & ((IData)(vlSelf->io_A) 
                                             >> 3U)) 
                                      != (1U & ((IData)(vlSelf->alu__DOT__subResult) 
                                                >> 3U))));
            vlSelf->io_out = (0xfU & (IData)(vlSelf->alu__DOT__subResult));
        } else {
            vlSelf->io_overflow = 0U;
            vlSelf->io_out = (0xfU & (((2U == (IData)(vlSelf->io_op)) 
                                       | ((3U == (IData)(vlSelf->io_op)) 
                                          | ((4U == (IData)(vlSelf->io_op)) 
                                             | (5U 
                                                == (IData)(vlSelf->io_op)))))
                                       ? ((2U == (IData)(vlSelf->io_op))
                                           ? (~ (IData)(vlSelf->io_A))
                                           : ((3U == (IData)(vlSelf->io_op))
                                               ? ((IData)(vlSelf->io_A) 
                                                  & (IData)(vlSelf->io_B))
                                               : ((4U 
                                                   == (IData)(vlSelf->io_op))
                                                   ? 
                                                  ((IData)(vlSelf->io_A) 
                                                   | (IData)(vlSelf->io_B))
                                                   : 
                                                  ((5U 
                                                    == (IData)(vlSelf->io_op))
                                                    ? 
                                                   ((IData)(vlSelf->io_A) 
                                                    ^ (IData)(vlSelf->io_B))
                                                    : 0U))))
                                       : (((6U == (IData)(vlSelf->io_op)) 
                                           | (7U == (IData)(vlSelf->io_op)))
                                           ? ((6U == (IData)(vlSelf->io_op))
                                               ? (VL_LTS_III(4, (IData)(vlSelf->io_A), (IData)(vlSelf->io_B))
                                                   ? 1U
                                                   : 0U)
                                               : ((7U 
                                                   == (IData)(vlSelf->io_op))
                                                   ? 
                                                  (((IData)(vlSelf->io_A) 
                                                    == (IData)(vlSelf->io_B))
                                                    ? 1U
                                                    : 0U)
                                                   : 0U))
                                           : 0U)));
        }
    }
    vlSelf->io_zero = (0U == (IData)(vlSelf->io_out));
}

void Valu___024root___eval_ico(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        Valu___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Valu___024root___eval_act(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_act\n"); );
}

void Valu___024root___eval_nba(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_nba\n"); );
}

void Valu___024root___eval_triggers__ico(Valu___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Valu___024root___dump_triggers__ico(Valu___024root* vlSelf);
#endif  // VL_DEBUG
void Valu___024root___eval_triggers__act(Valu___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Valu___024root___dump_triggers__act(Valu___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Valu___024root___dump_triggers__nba(Valu___024root* vlSelf);
#endif  // VL_DEBUG

void Valu___024root___eval(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval\n"); );
    // Init
    CData/*0:0*/ __VicoContinue;
    VlTriggerVec<0> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    vlSelf->__VicoIterCount = 0U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        __VicoContinue = 0U;
        Valu___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                Valu___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/alu/alu.v", 1, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            Valu___024root___eval_ico(vlSelf);
        }
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Valu___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Valu___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/alu/alu.v", 1, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Valu___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Valu___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/ljh/basic_circuit/vsrc/alu/alu.v", 1, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Valu___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Valu___024root___eval_debug_assertions(Valu___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Valu__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Valu___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->io_op & 0xf8U))) {
        Verilated::overWidthError("io_op");}
    if (VL_UNLIKELY((vlSelf->io_A & 0xf0U))) {
        Verilated::overWidthError("io_A");}
    if (VL_UNLIKELY((vlSelf->io_B & 0xf0U))) {
        Verilated::overWidthError("io_B");}
}
#endif  // VL_DEBUG
