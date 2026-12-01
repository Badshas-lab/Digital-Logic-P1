// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32_tb.h for the primary calling header

#include "VCLA32_tb__pch.h"
#include "VCLA32_tb__Syms.h"
#include "VCLA32_tb___024root.h"

void VCLA32_tb___024root___ctor_var_reset(VCLA32_tb___024root* vlSelf);

VCLA32_tb___024root::VCLA32_tb___024root(VCLA32_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VCLA32_tb___024root___ctor_var_reset(this);
}

void VCLA32_tb___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VCLA32_tb___024root::~VCLA32_tb___024root() {
}
