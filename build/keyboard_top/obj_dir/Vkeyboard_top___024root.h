// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vkeyboard_top.h for the primary calling header

#ifndef VERILATED_VKEYBOARD_TOP___024ROOT_H_
#define VERILATED_VKEYBOARD_TOP___024ROOT_H_  // guard

#include "verilated.h"

class Vkeyboard_top__Syms;

class Vkeyboard_top___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(io_ps2_clk,0,0);
    VL_IN8(io_ps2_data,0,0);
    VL_OUT8(io_segout_0,7,0);
    VL_OUT8(io_segout_1,7,0);
    VL_OUT8(io_segout_2,7,0);
    VL_OUT8(io_segout_3,7,0);
    VL_OUT8(io_segout_4,7,0);
    VL_OUT8(io_segout_5,7,0);
    CData/*3:0*/ keyboard_top__DOT__bin2seg_0_io_datain;
    CData/*3:0*/ keyboard_top__DOT__bin2seg_1_io_datain;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT__receiver_ready;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT__receiver_overflow;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT__currentState;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT__next_data_n;
    CData/*7:0*/ keyboard_top__DOT__getkey__DOT__data;
    CData/*7:0*/ keyboard_top__DOT__getkey__DOT__data1;
    CData/*7:0*/ keyboard_top__DOT__getkey__DOT__data_store;
    CData/*7:0*/ keyboard_top__DOT__getkey__DOT__count;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT___T;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT___GEN_0;
    CData/*7:0*/ keyboard_top__DOT__getkey__DOT___count_T_1;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT___GEN_15;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT____Vstrobe0;
    CData/*2:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT__w_ptr;
    CData/*2:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT__r_ptr;
    CData/*3:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT__count;
    CData/*2:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT__ps2_clk_sync;
    CData/*0:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT____Vlvbound_h1a91ade8__0;
    CData/*6:0*/ keyboard_top__DOT__keyDecoder__DOT___io_key_T_39;
    CData/*0:0*/ __Vtrigrprev__TOP__clock;
    CData/*0:0*/ __VactContinue;
    SData/*9:0*/ keyboard_top__DOT__getkey__DOT__receiver__DOT__buffer;
    IData/*31:0*/ __VstlIterCount;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 8> keyboard_top__DOT__getkey__DOT__receiver__DOT__fifo;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vkeyboard_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vkeyboard_top___024root(Vkeyboard_top__Syms* symsp, const char* v__name);
    ~Vkeyboard_top___024root();
    VL_UNCOPYABLE(Vkeyboard_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
