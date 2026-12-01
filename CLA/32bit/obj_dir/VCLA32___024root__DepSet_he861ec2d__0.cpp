// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32.h for the primary calling header

#include "VCLA32__pch.h"
#include "VCLA32__Syms.h"
#include "VCLA32___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32___024root___dump_triggers__ico(VCLA32___024root* vlSelf);
#endif  // VL_DEBUG

void VCLA32___024root___eval_triggers__ico(VCLA32___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCLA32___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32___024root___dump_triggers__act(VCLA32___024root* vlSelf);
#endif  // VL_DEBUG

void VCLA32___024root___eval_triggers__act(VCLA32___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32___024root___eval_triggers__act\n"); );
    // Body
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCLA32___024root___dump_triggers__act(vlSelf);
    }
#endif
}
