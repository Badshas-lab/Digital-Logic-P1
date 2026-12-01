// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32_tb.h for the primary calling header

#include "VCLA32_tb__pch.h"
#include "VCLA32_tb__Syms.h"
#include "VCLA32_tb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__act(VCLA32_tb___024root* vlSelf);
#endif  // VL_DEBUG

void VCLA32_tb___024root___eval_triggers__act(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCLA32_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
