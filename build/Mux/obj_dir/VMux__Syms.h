// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMUX__SYMS_H_
#define VERILATED_VMUX__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VMux.h"

// INCLUDE MODULE CLASSES
#include "VMux___024root.h"

// SYMS CLASS (contains all model state)
class VMux__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VMux* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VMux___024root                 TOP;

    // CONSTRUCTORS
    VMux__Syms(VerilatedContext* contextp, const char* namep, VMux* modelp);
    ~VMux__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
