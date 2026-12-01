// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32.h for the primary calling header

#include "VCLA32__pch.h"
#include "VCLA32__Syms.h"
#include "VCLA32___024root.h"

void VCLA32___024root___ctor_var_reset(VCLA32___024root* vlSelf);

VCLA32___024root::VCLA32___024root(VCLA32__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VCLA32___024root___ctor_var_reset(this);
}

void VCLA32___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VCLA32___024root::~VCLA32___024root() {
}
