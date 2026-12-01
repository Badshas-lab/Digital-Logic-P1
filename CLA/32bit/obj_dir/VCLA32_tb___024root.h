// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VCLA32_tb.h for the primary calling header

#ifndef VERILATED_VCLA32_TB___024ROOT_H_
#define VERILATED_VCLA32_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class VCLA32_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) VCLA32_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ CLA32_tb__DOT__Cin;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__C16;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lcu_32__DOT____VdfgTmp_hd0da71bd__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__C8;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74ada__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb62__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__C1;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT____Vcellout__cla_inst0__Sum;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__lower__DOT__cla_inst1__DOT__P;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__C1;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT____Vcellout__cla_inst1__G_Group;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst0__DOT__P;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__lower__DOT__upper__DOT__cla_inst1__DOT__P;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__C8;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__C1;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst0__P_Group;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT____Vcellout__cla_inst1__G_Group;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hdda74aef__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__lcu_inst__DOT____VdfgTmp_hc6e0fb67__0;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst0__DOT__P;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__lower__DOT__cla_inst1__DOT__P;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__C1;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__P;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_he24b001b__0;
    CData/*0:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst0__DOT__lcu_inst__DOT____VdfgTmp_h2f9e55c2__0;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__G;
    CData/*3:0*/ CLA32_tb__DOT__main_module__DOT__upper__DOT__upper__DOT__cla_inst1__DOT__P;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ CLA32_tb__DOT__A;
    IData/*31:0*/ CLA32_tb__DOT__B;
    IData/*31:0*/ CLA32_tb__DOT__i;
    IData/*31:0*/ CLA32_tb__DOT__P_count;
    IData/*31:0*/ CLA32_tb__DOT__F_count;
    IData/*31:0*/ __VactIterCount;
    QData/*32:0*/ CLA32_tb__DOT__expected;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VCLA32_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    VCLA32_tb___024root(VCLA32_tb__Syms* symsp, const char* v__name);
    ~VCLA32_tb___024root();
    VL_UNCOPYABLE(VCLA32_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
