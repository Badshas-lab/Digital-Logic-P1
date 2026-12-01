// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32_tb.h for the primary calling header

#include "VCLA32_tb__pch.h"
#include "VCLA32_tb___024root.h"

VL_ATTR_COLD void VCLA32_tb___024root___eval_static__TOP(VCLA32_tb___024root* vlSelf);

VL_ATTR_COLD void VCLA32_tb___024root___eval_static(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_static\n"); );
    // Body
    VCLA32_tb___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void VCLA32_tb___024root___eval_static__TOP(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->CLA32_tb__DOT__P_count = 0U;
    vlSelf->CLA32_tb__DOT__F_count = 0U;
}

VL_ATTR_COLD void VCLA32_tb___024root___eval_final(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__stl(VCLA32_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool VCLA32_tb___024root___eval_phase__stl(VCLA32_tb___024root* vlSelf);

VL_ATTR_COLD void VCLA32_tb___024root___eval_settle(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            VCLA32_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("CLA32_tb.v", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (VCLA32_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__stl(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void VCLA32_tb___024root___act_sequent__TOP__0(VCLA32_tb___024root* vlSelf);

VL_ATTR_COLD void VCLA32_tb___024root___eval_stl(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VCLA32_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void VCLA32_tb___024root___eval_triggers__stl(VCLA32_tb___024root* vlSelf);

VL_ATTR_COLD bool VCLA32_tb___024root___eval_phase__stl(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    VCLA32_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        VCLA32_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__act(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__nba(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VCLA32_tb___024root___ctor_var_reset(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->CLA32_tb__DOT__A = VL_RAND_RESET_I(32);
    vlSelf->CLA32_tb__DOT__B = VL_RAND_RESET_I(32);
    vlSelf->CLA32_tb__DOT__Cin = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__expected = VL_RAND_RESET_Q(33);
    vlSelf->CLA32_tb__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->CLA32_tb__DOT__P_count = VL_RAND_RESET_I(32);
    vlSelf->CLA32_tb__DOT__F_count = VL_RAND_RESET_I(32);
    vlSelf->CLA32_tb__DOT__main_module__DOT__C16 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G = VL_RAND_RESET_I(4);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P = VL_RAND_RESET_I(4);
    }
