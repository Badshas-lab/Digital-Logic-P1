// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCLA32_tb.h for the primary calling header

#include "VCLA32_tb__pch.h"
#include "VCLA32_tb___024root.h"

VlCoroutine VCLA32_tb___024root___eval_initial__TOP__Vtiming__0__4(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_initial__TOP__Vtiming__0__4\n"); );
    // Body
    while (VL_GTS_III(32, 0x7d00U, vlSelf->CLA32_tb__DOT__i)) {
        vlSelf->CLA32_tb__DOT__A = VL_RANDOM_I();
        vlSelf->CLA32_tb__DOT__B = VL_RANDOM_I();
        vlSelf->CLA32_tb__DOT__Cin = (1U & VL_RANDOM_I());
        co_await vlSelf->__VdlySched.delay(0x2710ULL, 
                                           nullptr, 
                                           "CLA32_tb.v", 
                                           31);
        vlSelf->CLA32_tb__DOT__expected = (0x1ffffffffULL 
                                           & (((QData)((IData)(vlSelf->CLA32_tb__DOT__A)) 
                                               + (QData)((IData)(vlSelf->CLA32_tb__DOT__B))) 
                                              + (QData)((IData)(vlSelf->CLA32_tb__DOT__Cin))));
        if (((((QData)((IData)((1U & ((((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                          >> 3U) | 
                                         ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                            >> 3U) 
                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                              >> 2U)) 
                                          | (((IData)(
                                                      (0xcU 
                                                       == 
                                                       (0xcU 
                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                              & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                 >> 1U)) 
                                             | ((IData)(
                                                        (0xeU 
                                                         == 
                                                         (0xeU 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))))) 
                                        | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                             >> 3U) 
                                            | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                 >> 3U) 
                                                & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                   >> 2U)) 
                                               | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                      >> 1U)) 
                                                  | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                     & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                                           & (IData)(
                                                     (0xfU 
                                                      == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                       | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                                           | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                             & (IData)(
                                                       (0xfU 
                                                        == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))))) 
                                      | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)) 
                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                             & (IData)(
                                                       (0xfU 
                                                        == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                         & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                                              | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                             | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0) 
                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0))) 
                                            | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0))))))) 
               << 0x20U) | (QData)((IData)((((((0xc0000000U 
                                                & ((0xc0000000U 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                       << 0x1cU)) 
                                                   ^ 
                                                   ((0x80000000U 
                                                     & ((0x80000000U 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                            << 0x1dU)) 
                                                        | ((0x80000000U 
                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                << 0x1dU) 
                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                  << 0x1eU))) 
                                                           | (((IData)(
                                                                       (6U 
                                                                        == 
                                                                        (6U 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                  | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                     & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)))) 
                                                              << 0x1fU)))) 
                                                    | (0x40000000U 
                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                           << 0x1dU) 
                                                          | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                              << 0x1dU) 
                                                             & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                 | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                    & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                                << 0x1eU))))))) 
                                               | ((0x20000000U 
                                                   & ((0xe0000000U 
                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                          << 0x1cU)) 
                                                      ^ 
                                                      (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                       << 0x1dU))) 
                                                  | (0x10000000U 
                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)) 
                                                        << 0x1cU)))) 
                                              | ((0xc000000U 
                                                  & ((0xfc000000U 
                                                      & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                         << 0x18U)) 
                                                     ^ 
                                                     ((0x8000000U 
                                                       & ((0xf8000000U 
                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                              << 0x19U)) 
                                                          | ((0xf8000000U 
                                                              & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                  << 0x19U) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                    << 0x1aU))) 
                                                             | (((IData)(
                                                                         (6U 
                                                                          == 
                                                                          (6U 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)))) 
                                                                << 0x1bU)))) 
                                                      | (0x4000000U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                             << 0x19U) 
                                                            | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                << 0x19U) 
                                                               & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                   | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                                  << 0x1aU))))))) 
                                                 | ((0x2000000U 
                                                     & ((0xfe000000U 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                            << 0x18U)) 
                                                        ^ 
                                                        (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                         << 0x19U))) 
                                                    | (0x1000000U 
                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                           ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)) 
                                                          << 0x18U))))) 
                                             | (((0xc00000U 
                                                  & ((0xffc00000U 
                                                      & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                         << 0x14U)) 
                                                     ^ 
                                                     ((0x800000U 
                                                       & ((0xff800000U 
                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                              << 0x15U)) 
                                                          | ((0xff800000U 
                                                              & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                  << 0x15U) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                    << 0x16U))) 
                                                             | (((IData)(
                                                                         (6U 
                                                                          == 
                                                                          (6U 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)))) 
                                                                << 0x17U)))) 
                                                      | (0x400000U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                             << 0x15U) 
                                                            | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                << 0x15U) 
                                                               & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                   | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                                  << 0x16U))))))) 
                                                 | ((0x200000U 
                                                     & ((0xffe00000U 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                            << 0x14U)) 
                                                        ^ 
                                                        (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                         << 0x15U))) 
                                                    | (0x100000U 
                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                           ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)) 
                                                          << 0x14U)))) 
                                                | ((0xc0000U 
                                                    & ((0xfffc0000U 
                                                        & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                           << 0x10U)) 
                                                       ^ 
                                                       ((0x80000U 
                                                         & ((0xfff80000U 
                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                << 0x11U)) 
                                                            | ((0xfff80000U 
                                                                & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                    << 0x11U) 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                      << 0x12U))) 
                                                               | (((IData)(
                                                                           (6U 
                                                                            == 
                                                                            (6U 
                                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P)))) 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)))) 
                                                                  << 0x13U)))) 
                                                        | (0x40000U 
                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                               << 0x11U) 
                                                              | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                  << 0x11U) 
                                                                 & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                     | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                                    << 0x12U))))))) 
                                                   | ((0x20000U 
                                                       & ((0xfffe0000U 
                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                              << 0x10U)) 
                                                          ^ 
                                                          (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                            | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                               & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                           << 0x11U))) 
                                                      | (0x10000U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                             ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)) 
                                                            << 0x10U)))))) 
                                            | ((((0xc000U 
                                                  & ((0xffffc000U 
                                                      & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                         << 0xcU)) 
                                                     ^ 
                                                     ((0x8000U 
                                                       & ((0xffff8000U 
                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                              << 0xdU)) 
                                                          | ((0xffff8000U 
                                                              & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                  << 0xdU) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                    << 0xeU))) 
                                                             | (((IData)(
                                                                         (6U 
                                                                          == 
                                                                          (6U 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                                 & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)))) 
                                                                << 0xfU)))) 
                                                      | (0x4000U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                             << 0xdU) 
                                                            | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                << 0xdU) 
                                                               & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                   | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                                  << 0xeU))))))) 
                                                 | ((0x2000U 
                                                     & ((0xffffe000U 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                            << 0xcU)) 
                                                        ^ 
                                                        (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                         << 0xdU))) 
                                                    | (0x1000U 
                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                           ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)) 
                                                          << 0xcU)))) 
                                                | ((0xc00U 
                                                    & ((0xfffffc00U 
                                                        & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                           << 8U)) 
                                                       ^ 
                                                       ((0x800U 
                                                         & ((0xfffff800U 
                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                << 9U)) 
                                                            | ((0xfffff800U 
                                                                & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                    << 9U) 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                      << 0xaU))) 
                                                               | (((IData)(
                                                                           (6U 
                                                                            == 
                                                                            (6U 
                                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)))) 
                                                                  << 0xbU)))) 
                                                        | (0x400U 
                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                               << 9U) 
                                                              | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                  << 9U) 
                                                                 & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                     | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                                    << 0xaU))))))) 
                                                   | ((0x200U 
                                                       & ((0xfffffe00U 
                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                              << 8U)) 
                                                          ^ 
                                                          (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                            | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                               & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                           << 9U))) 
                                                      | (0x100U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                             ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)) 
                                                            << 8U))))) 
                                               | ((0xc0U 
                                                   & ((0xffffffc0U 
                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                          << 4U)) 
                                                      ^ 
                                                      ((0x80U 
                                                        & ((0xffffff80U 
                                                            & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                               << 5U)) 
                                                           | ((0xffffff80U 
                                                               & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                   << 5U) 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                     << 6U))) 
                                                              | (((IData)(
                                                                          (6U 
                                                                           == 
                                                                           (6U 
                                                                            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                     | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)))) 
                                                                 << 7U)))) 
                                                       | (0x40U 
                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                              << 5U) 
                                                             | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                 << 5U) 
                                                                & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                                   << 6U))))))) 
                                                  | ((0x20U 
                                                      & ((0xffffffe0U 
                                                          & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                             << 4U)) 
                                                         ^ 
                                                         (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                           | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                          << 5U))) 
                                                     | ((0x10U 
                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                             ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)) 
                                                            << 4U)) 
                                                        | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum))))))))) 
             == vlSelf->CLA32_tb__DOT__expected)) {
            vlSelf->CLA32_tb__DOT__P_count = ((IData)(1U) 
                                              + vlSelf->CLA32_tb__DOT__P_count);
            VL_WRITEF("PASS: A=%b, B=%b, Cin=%b, result=%b\n",
                      32,vlSelf->CLA32_tb__DOT__A,32,
                      vlSelf->CLA32_tb__DOT__B,1,(IData)(vlSelf->CLA32_tb__DOT__Cin),
                      33,(((QData)((IData)((1U & ((
                                                   ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                      >> 3U) 
                                                     | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                          >> 3U) 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                            >> 2U)) 
                                                        | (((IData)(
                                                                    (0xcU 
                                                                     == 
                                                                     (0xcU 
                                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                            & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                               >> 1U)) 
                                                           | ((IData)(
                                                                      (0xeU 
                                                                       == 
                                                                       (0xeU 
                                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))))) 
                                                    | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                         >> 3U) 
                                                        | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                             >> 3U) 
                                                            & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                               >> 2U)) 
                                                           | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                  >> 1U)) 
                                                              | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                                                       & (IData)(
                                                                 (0xfU 
                                                                  == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                                   | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                                                       | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                                         & (IData)(
                                                                   (0xfU 
                                                                    == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))))) 
                                                  | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)) 
                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                                         & (IData)(
                                                                   (0xfU 
                                                                    == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                                     & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                                                          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                                         | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0) 
                                                            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0))) 
                                                        | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0))))))) 
                           << 0x20U) | (QData)((IData)(
                                                       (((((0xc0000000U 
                                                            & ((0xc0000000U 
                                                                & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                   << 0x1cU)) 
                                                               ^ 
                                                               ((0x80000000U 
                                                                 & ((0x80000000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                        << 0x1dU)) 
                                                                    | ((0x80000000U 
                                                                        & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                            << 0x1dU) 
                                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                              << 0x1eU))) 
                                                                       | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                              | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)))) 
                                                                          << 0x1fU)))) 
                                                                | (0x40000000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                       << 0x1dU) 
                                                                      | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                          << 0x1dU) 
                                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                             | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                                            << 0x1eU))))))) 
                                                           | ((0x20000000U 
                                                               & ((0xe0000000U 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                      << 0x1cU)) 
                                                                  ^ 
                                                                  (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                                   << 0x1dU))) 
                                                              | (0x10000000U 
                                                                 & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                     ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)) 
                                                                    << 0x1cU)))) 
                                                          | ((0xc000000U 
                                                              & ((0xfc000000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                     << 0x18U)) 
                                                                 ^ 
                                                                 ((0x8000000U 
                                                                   & ((0xf8000000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                          << 0x19U)) 
                                                                      | ((0xf8000000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                              << 0x19U) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                << 0x1aU))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)))) 
                                                                            << 0x1bU)))) 
                                                                  | (0x4000000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                         << 0x19U) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                            << 0x19U) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                                              << 0x1aU))))))) 
                                                             | ((0x2000000U 
                                                                 & ((0xfe000000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                        << 0x18U)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                                     << 0x19U))) 
                                                                | (0x1000000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)) 
                                                                      << 0x18U))))) 
                                                         | (((0xc00000U 
                                                              & ((0xffc00000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                     << 0x14U)) 
                                                                 ^ 
                                                                 ((0x800000U 
                                                                   & ((0xff800000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                          << 0x15U)) 
                                                                      | ((0xff800000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                              << 0x15U) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                << 0x16U))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)))) 
                                                                            << 0x17U)))) 
                                                                  | (0x400000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                         << 0x15U) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                            << 0x15U) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                                              << 0x16U))))))) 
                                                             | ((0x200000U 
                                                                 & ((0xffe00000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                        << 0x14U)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                                     << 0x15U))) 
                                                                | (0x100000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)) 
                                                                      << 0x14U)))) 
                                                            | ((0xc0000U 
                                                                & ((0xfffc0000U 
                                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                       << 0x10U)) 
                                                                   ^ 
                                                                   ((0x80000U 
                                                                     & ((0xfff80000U 
                                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                            << 0x11U)) 
                                                                        | ((0xfff80000U 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                << 0x11U) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                << 0x12U))) 
                                                                           | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P)))) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)))) 
                                                                              << 0x13U)))) 
                                                                    | (0x40000U 
                                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                           << 0x11U) 
                                                                          | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                              << 0x11U) 
                                                                             & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                                                << 0x12U))))))) 
                                                               | ((0x20000U 
                                                                   & ((0xfffe0000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                          << 0x10U)) 
                                                                      ^ 
                                                                      (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                                       << 0x11U))) 
                                                                  | (0x10000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)) 
                                                                        << 0x10U)))))) 
                                                        | ((((0xc000U 
                                                              & ((0xffffc000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                     << 0xcU)) 
                                                                 ^ 
                                                                 ((0x8000U 
                                                                   & ((0xffff8000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                          << 0xdU)) 
                                                                      | ((0xffff8000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                              << 0xdU) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                                << 0xeU))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)))) 
                                                                            << 0xfU)))) 
                                                                  | (0x4000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                         << 0xdU) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                            << 0xdU) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                                              << 0xeU))))))) 
                                                             | ((0x2000U 
                                                                 & ((0xffffe000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                        << 0xcU)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                                     << 0xdU))) 
                                                                | (0x1000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)) 
                                                                      << 0xcU)))) 
                                                            | ((0xc00U 
                                                                & ((0xfffffc00U 
                                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                       << 8U)) 
                                                                   ^ 
                                                                   ((0x800U 
                                                                     & ((0xfffff800U 
                                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                            << 9U)) 
                                                                        | ((0xfffff800U 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                << 9U) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                << 0xaU))) 
                                                                           | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)))) 
                                                                              << 0xbU)))) 
                                                                    | (0x400U 
                                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                           << 9U) 
                                                                          | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                              << 9U) 
                                                                             & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                                                << 0xaU))))))) 
                                                               | ((0x200U 
                                                                   & ((0xfffffe00U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                          << 8U)) 
                                                                      ^ 
                                                                      (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                                       << 9U))) 
                                                                  | (0x100U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)) 
                                                                        << 8U))))) 
                                                           | ((0xc0U 
                                                               & ((0xffffffc0U 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                      << 4U)) 
                                                                  ^ 
                                                                  ((0x80U 
                                                                    & ((0xffffff80U 
                                                                        & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                           << 5U)) 
                                                                       | ((0xffffff80U 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                               << 5U) 
                                                                              & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                << 6U))) 
                                                                          | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                              & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)))) 
                                                                             << 7U)))) 
                                                                   | (0x40U 
                                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                          << 5U) 
                                                                         | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                             << 5U) 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                                               << 6U))))))) 
                                                              | ((0x20U 
                                                                  & ((0xffffffe0U 
                                                                      & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         << 4U)) 
                                                                     ^ 
                                                                     (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                       | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                                      << 5U))) 
                                                                 | ((0x10U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)) 
                                                                        << 4U)) 
                                                                    | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum))))))))));
        } else {
            vlSelf->CLA32_tb__DOT__F_count = ((IData)(1U) 
                                              + vlSelf->CLA32_tb__DOT__F_count);
            VL_WRITEF("FAIL: A=%b, B=%b, Cin=%b, result=%b\n",
                      32,vlSelf->CLA32_tb__DOT__A,32,
                      vlSelf->CLA32_tb__DOT__B,1,(IData)(vlSelf->CLA32_tb__DOT__Cin),
                      33,(((QData)((IData)((1U & ((
                                                   ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                      >> 3U) 
                                                     | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                          >> 3U) 
                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                            >> 2U)) 
                                                        | (((IData)(
                                                                    (0xcU 
                                                                     == 
                                                                     (0xcU 
                                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                            & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                               >> 1U)) 
                                                           | ((IData)(
                                                                      (0xeU 
                                                                       == 
                                                                       (0xeU 
                                                                        & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))))) 
                                                    | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                         >> 3U) 
                                                        | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                             >> 3U) 
                                                            & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                               >> 2U)) 
                                                           | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                  >> 1U)) 
                                                              | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                                                       & (IData)(
                                                                 (0xfU 
                                                                  == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                                   | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                                                       | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                                         & (IData)(
                                                                   (0xfU 
                                                                    == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))))) 
                                                  | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)) 
                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                                         & (IData)(
                                                                   (0xfU 
                                                                    == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))))) 
                                                     & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                                                          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
                                                         | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0) 
                                                            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0))) 
                                                        | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0))))))) 
                           << 0x20U) | (QData)((IData)(
                                                       (((((0xc0000000U 
                                                            & ((0xc0000000U 
                                                                & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                   << 0x1cU)) 
                                                               ^ 
                                                               ((0x80000000U 
                                                                 & ((0x80000000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                        << 0x1dU)) 
                                                                    | ((0x80000000U 
                                                                        & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                            << 0x1dU) 
                                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                              << 0x1eU))) 
                                                                       | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                                           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                              | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)))) 
                                                                          << 0x1fU)))) 
                                                                | (0x40000000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                       << 0x1dU) 
                                                                      | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                          << 0x1dU) 
                                                                         & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                             | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                                            << 0x1eU))))))) 
                                                           | ((0x20000000U 
                                                               & ((0xe0000000U 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                      << 0x1cU)) 
                                                                  ^ 
                                                                  (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                    | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1))) 
                                                                   << 0x1dU))) 
                                                              | (0x10000000U 
                                                                 & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                     ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1)) 
                                                                    << 0x1cU)))) 
                                                          | ((0xc000000U 
                                                              & ((0xfc000000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                     << 0x18U)) 
                                                                 ^ 
                                                                 ((0x8000000U 
                                                                   & ((0xf8000000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                          << 0x19U)) 
                                                                      | ((0xf8000000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                              << 0x19U) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                << 0x1aU))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)))) 
                                                                            << 0x1bU)))) 
                                                                  | (0x4000000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                         << 0x19U) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                            << 0x19U) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                                              << 0x1aU))))))) 
                                                             | ((0x2000000U 
                                                                 & ((0xfe000000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                        << 0x18U)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))) 
                                                                     << 0x19U))) 
                                                                | (0x1000000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)) 
                                                                      << 0x18U))))) 
                                                         | (((0xc00000U 
                                                              & ((0xffc00000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                     << 0x14U)) 
                                                                 ^ 
                                                                 ((0x800000U 
                                                                   & ((0xff800000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                          << 0x15U)) 
                                                                      | ((0xff800000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                              << 0x15U) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                << 0x16U))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)))) 
                                                                            << 0x17U)))) 
                                                                  | (0x400000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                         << 0x15U) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                            << 0x15U) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                                              << 0x16U))))))) 
                                                             | ((0x200000U 
                                                                 & ((0xffe00000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                        << 0x14U)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1))) 
                                                                     << 0x15U))) 
                                                                | (0x100000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1)) 
                                                                      << 0x14U)))) 
                                                            | ((0xc0000U 
                                                                & ((0xfffc0000U 
                                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                       << 0x10U)) 
                                                                   ^ 
                                                                   ((0x80000U 
                                                                     & ((0xfff80000U 
                                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                            << 0x11U)) 
                                                                        | ((0xfff80000U 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                << 0x11U) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                << 0x12U))) 
                                                                           | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P)))) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)))) 
                                                                              << 0x13U)))) 
                                                                    | (0x40000U 
                                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                           << 0x11U) 
                                                                          | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                              << 0x11U) 
                                                                             & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                                                << 0x12U))))))) 
                                                               | ((0x20000U 
                                                                   & ((0xfffe0000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                          << 0x10U)) 
                                                                      ^ 
                                                                      (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))) 
                                                                       << 0x11U))) 
                                                                  | (0x10000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)) 
                                                                        << 0x10U)))))) 
                                                        | ((((0xc000U 
                                                              & ((0xffffc000U 
                                                                  & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                     << 0xcU)) 
                                                                 ^ 
                                                                 ((0x8000U 
                                                                   & ((0xffff8000U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                          << 0xdU)) 
                                                                      | ((0xffff8000U 
                                                                          & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                              << 0xdU) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                                << 0xeU))) 
                                                                         | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)))) 
                                                                            << 0xfU)))) 
                                                                  | (0x4000U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                         << 0xdU) 
                                                                        | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                            << 0xdU) 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                               | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                                              << 0xeU))))))) 
                                                             | ((0x2000U 
                                                                 & ((0xffffe000U 
                                                                     & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                        << 0xcU)) 
                                                                    ^ 
                                                                    (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                                      | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                         & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1))) 
                                                                     << 0xdU))) 
                                                                | (0x1000U 
                                                                   & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                                       ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1)) 
                                                                      << 0xcU)))) 
                                                            | ((0xc00U 
                                                                & ((0xfffffc00U 
                                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                       << 8U)) 
                                                                   ^ 
                                                                   ((0x800U 
                                                                     & ((0xfffff800U 
                                                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                            << 9U)) 
                                                                        | ((0xfffff800U 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                << 9U) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                << 0xaU))) 
                                                                           | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P)))) 
                                                                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)))) 
                                                                              << 0xbU)))) 
                                                                    | (0x400U 
                                                                       & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                           << 9U) 
                                                                          | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                              << 9U) 
                                                                             & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                                                << 0xaU))))))) 
                                                               | ((0x200U 
                                                                   & ((0xfffffe00U 
                                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                          << 8U)) 
                                                                      ^ 
                                                                      (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))) 
                                                                       << 9U))) 
                                                                  | (0x100U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)) 
                                                                        << 8U))))) 
                                                           | ((0xc0U 
                                                               & ((0xffffffc0U 
                                                                   & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                      << 4U)) 
                                                                  ^ 
                                                                  ((0x80U 
                                                                    & ((0xffffff80U 
                                                                        & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                           << 5U)) 
                                                                       | ((0xffffff80U 
                                                                           & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                               << 5U) 
                                                                              & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                << 6U))) 
                                                                          | (((IData)(
                                                                                (6U 
                                                                                == 
                                                                                (6U 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P)))) 
                                                                              & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)))) 
                                                                             << 7U)))) 
                                                                   | (0x40U 
                                                                      & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                          << 5U) 
                                                                         | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                             << 5U) 
                                                                            & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                                | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                                               << 6U))))))) 
                                                              | ((0x20U 
                                                                  & ((0xffffffe0U 
                                                                      & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         << 4U)) 
                                                                     ^ 
                                                                     (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                                       | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1))) 
                                                                      << 5U))) 
                                                                 | ((0x10U 
                                                                     & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                                                                         ^ (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1)) 
                                                                        << 4U)) 
                                                                    | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum))))))))));
        }
        vlSelf->CLA32_tb__DOT__i = ((IData)(1U) + vlSelf->CLA32_tb__DOT__i);
    }
    VL_WRITEF("TOTAL PASSED TEST: %11d\nTOTAL FAILED TEST: %11d\nTOTAL TEST: %11d\n",
              32,vlSelf->CLA32_tb__DOT__P_count,32,
              vlSelf->CLA32_tb__DOT__F_count,32,(vlSelf->CLA32_tb__DOT__P_count 
                                                 + vlSelf->CLA32_tb__DOT__F_count));
    if (VL_UNLIKELY((0U == vlSelf->CLA32_tb__DOT__P_count))) {
        VL_WRITEF("ALL TEST FAILED\n");
    } else if (VL_UNLIKELY((0U == vlSelf->CLA32_tb__DOT__F_count))) {
        VL_WRITEF("ALL TEST PASSED\n");
    } else if (VL_UNLIKELY((VL_LTS_III(32, 0U, vlSelf->CLA32_tb__DOT__P_count) 
                            & VL_LTS_III(32, 0U, vlSelf->CLA32_tb__DOT__F_count)))) {
        VL_WRITEF("%11d TEST PASSED and %11d TEST FAILED\n",
                  32,vlSelf->CLA32_tb__DOT__P_count,
                  32,vlSelf->CLA32_tb__DOT__F_count);
    }
    VL_FINISH_MT("CLA32_tb.v", 102, "");
}

VL_INLINE_OPT void VCLA32_tb___024root___act_sequent__TOP__0(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___act_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group;
    CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 = 0;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G = 0;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 = 0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 = 0;
    // Body
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P 
        = ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
           >> 0x1cU);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G 
        = ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
           >> 0x1cU);
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 0x18U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 0x14U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 0x10U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 0xcU));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 8U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 0x18U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B) 
                   >> 4U));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G 
        = (0xfU & (vlSelf->CLA32_tb__DOT__A & vlSelf->CLA32_tb__DOT__B));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 0x14U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 0x10U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 8U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 0xcU));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P 
        = (0xfU & (vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P 
        = (0xfU & ((vlSelf->CLA32_tb__DOT__A ^ vlSelf->CLA32_tb__DOT__B) 
                   >> 4U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
           & (IData)(vlSelf->CLA32_tb__DOT__Cin));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0 
        = (IData)((0xcU == (0xcU & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P))));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
              >> 1U));
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
              >> 1U));
    CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
              >> 1U));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
              >> 1U));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
              >> 1U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum 
        = ((0xcU & ((0xfffffffcU & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P)) 
                    ^ ((8U & ((0xfffffff8U & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                              << 1U)) 
                              | ((0xfffffff8U & (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                  << 1U) 
                                                 & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                    << 2U))) 
                                 | (((IData)((6U == 
                                              (6U & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P)))) 
                                     & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                        | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0))) 
                                    << 3U)))) | (4U 
                                                 & (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                     << 1U) 
                                                    | (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
                                                        << 1U) 
                                                       & (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                           | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0)) 
                                                          << 2U))))))) 
           | ((2U & ((0xfffffffeU & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P)) 
                     ^ (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                         | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT____VdfgTmp_h7543cfa1__0)) 
                        << 1U))) | (1U & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
                                          ^ (IData)(vlSelf->CLA32_tb__DOT__Cin)))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
              >> 1U));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
           & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
              >> 1U));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group 
        = (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                  >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P) 
                              >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G))))));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 
        = (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                  >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P) 
                              >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G))))));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 
        = (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                  >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P) 
                              >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G))))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group 
        = (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                  >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P) 
                              >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G))))));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0 
        = (1U & (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                  >> 3U) | ((((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P) 
                              >> 3U) & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__G))))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst0__DOT__P));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group 
        = (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                  >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P) 
                              >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                        >> 2U)) | (
                                                   ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G) 
                                                       >> 1U)) 
                                                   | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                                      & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G))))));
    CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group) 
           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
           | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
              & (IData)(vlSelf->CLA32_tb__DOT__Cin)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
           | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
              & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)));
    CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group 
        = ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
           & (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0 
        = (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group) 
            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0)) 
           & (IData)(vlSelf->CLA32_tb__DOT__Cin));
    VL_WRITEF("A=%x B=%b Cin=%b | G_internal=%b P_internal=%b | C1=%b Cout=%b | G_Group=%b P_Group=%b\n",
              8,(0xffU & vlSelf->CLA32_tb__DOT__A),
              8,(0xffU & vlSelf->CLA32_tb__DOT__B),
              1,(IData)(vlSelf->CLA32_tb__DOT__Cin),
              2,(((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                  << 1U) | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0)),
              2,(((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                  << 1U) | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group)),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1),
              1,((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                 | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                    & ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                       | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                          & (IData)(vlSelf->CLA32_tb__DOT__Cin))))),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0),
              1,CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group);
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8 
        = ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0) 
           | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group) 
              & (IData)(vlSelf->CLA32_tb__DOT__Cin)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__C16 = 
        ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
           | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
          | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0) 
             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0))) 
         | (((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT____Vcellout__lower__P_Group) 
             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0)) 
            & (IData)(vlSelf->CLA32_tb__DOT__Cin)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1 
        = ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
           | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group) 
              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1 
        = ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
           | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8 
        = (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
            | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
               & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))) 
           | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
               & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)) 
              & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16)));
    VL_WRITEF("A=%x B=%b Cin=%b | G_internal=%b P_internal=%b | C1=%b Cout=%b | G_Group=%b P_Group=%b\nA=%x B=%b Cin=%b | G_internal=%b P_internal=%b | C1=%b Cout=%b | G_Group=%b P_Group=%b\n",
              8,(0xffU & (vlSelf->CLA32_tb__DOT__A 
                          >> 8U)),8,(0xffU & (vlSelf->CLA32_tb__DOT__B 
                                              >> 8U)),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8),
              2,(((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                  << 1U) | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0)),
              2,(((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                  << 1U) | (IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group)),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1),
              1,((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                 | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                       | ((IData)(CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst0__P_Group) 
                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__C8))))),
              1,((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group) 
                 | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                    & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0),
              8,(0xffU & (vlSelf->CLA32_tb__DOT__A 
                          >> 0x10U)),8,(0xffU & (vlSelf->CLA32_tb__DOT__B 
                                                 >> 0x10U)),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16),
              2,(((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                  << 1U) | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0)),
              2,(((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                  << 1U) | (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group)),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1),
              1,((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                 | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0) 
                    & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                       | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__C16))))),
              1,((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group) 
                 | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0) 
                    & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0))),
              1,((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group) 
                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0)));
    vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1 
        = (1U & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                   >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                               >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                         >> 2U)) | 
                             (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                               & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                  >> 1U)) | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                             & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                 | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                     & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                    & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8))));
    VL_WRITEF("A=%x B=%b Cin=%b | G_internal=%b P_internal=%b | C1=%b Cout=%b | G_Group=%b P_Group=%b\n",
              8,(vlSelf->CLA32_tb__DOT__A >> 0x18U),
              8,(vlSelf->CLA32_tb__DOT__B >> 0x18U),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8),
              2,((2U & ((0x3ffffffeU & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                        >> 2U)) | (
                                                   (0x3ffffffeU 
                                                    & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                                        >> 2U) 
                                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                                          >> 1U))) 
                                                   | ((0xfffffffeU 
                                                       & (((IData)(
                                                                   (0xcU 
                                                                    == 
                                                                    (0xcU 
                                                                     & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                           << 1U) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))) 
                                                      | (((IData)(
                                                                  (0xeU 
                                                                   == 
                                                                   (0xeU 
                                                                    & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                                          & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G)) 
                                                         << 1U))))) 
                 | (1U & (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                           >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                       >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                 >> 2U)) 
                                     | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                         & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                            >> 1U)) 
                                        | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                           & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))))),
              2,(((IData)((0xfU == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))) 
                  << 1U) | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P))),
              1,(IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1),
              1,(1U & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                         >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                     >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                               >> 2U)) 
                                   | (((IData)((0xcU 
                                                == 
                                                (0xcU 
                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                          >> 1U)) | 
                                      ((IData)((0xeU 
                                                == 
                                                (0xeU 
                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))))) 
                       | ((IData)((0xfU == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P))) 
                          & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                               >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                           >> 3U) & 
                                          ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                           >> 2U)) 
                                         | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                             & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                >> 1U)) 
                                            | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                               & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                             | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                                & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__C8)))))),
              1,(1U & ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                         >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P) 
                                     >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                               >> 2U)) 
                                   | (((IData)((0xcU 
                                                == 
                                                (0xcU 
                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                       & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G) 
                                          >> 1U)) | 
                                      ((IData)((0xeU 
                                                == 
                                                (0xeU 
                                                 & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))) 
                                       & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G))))) 
                       | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                            >> 3U) | ((((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P) 
                                        >> 3U) & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                                  >> 2U)) 
                                      | (((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0) 
                                          & ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G) 
                                             >> 1U)) 
                                         | ((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                                            & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G))))) 
                          & (IData)((0xfU == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))))),
              1,(((IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0) 
                  & (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P)) 
                 & (IData)((0xfU == (IData)(vlSelf->CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P)))));
}

void VCLA32_tb___024root___eval_act(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VCLA32_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void VCLA32_tb___024root___eval_nba(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VCLA32_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void VCLA32_tb___024root___timing_resume(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void VCLA32_tb___024root___eval_triggers__act(VCLA32_tb___024root* vlSelf);

bool VCLA32_tb___024root___eval_phase__act(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VCLA32_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VCLA32_tb___024root___timing_resume(vlSelf);
        VCLA32_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VCLA32_tb___024root___eval_phase__nba(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VCLA32_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__nba(VCLA32_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VCLA32_tb___024root___dump_triggers__act(VCLA32_tb___024root* vlSelf);
#endif  // VL_DEBUG

void VCLA32_tb___024root___eval(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VCLA32_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("CLA32_tb.v", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VCLA32_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("CLA32_tb.v", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VCLA32_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VCLA32_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VCLA32_tb___024root___eval_debug_assertions(VCLA32_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCLA32_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCLA32_tb___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
