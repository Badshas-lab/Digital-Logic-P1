// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VCLA32.h for the primary calling header

#ifndef VERILATED_VCLA32___024ROOT_H_
#define VERILATED_VCLA32___024ROOT_H_  // guard

#include "verilated.h"


class VCLA32__Syms;

class alignas(VL_CACHE_LINE_BYTES) VCLA32___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(Cin,0,0);
    VL_OUT8(Cout,0,0);
    VL_OUT8(G_Group,0,0);
    VL_OUT8(P_Group,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_IN(A,31,0);
    VL_IN(B,31,0);
    VL_OUT(Sum,31,0);
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    VCLA32__Syms* const vlSymsp;

    // CONSTRUCTORS
    VCLA32___024root(VCLA32__Syms* symsp, const char* v__name);
    ~VCLA32___024root();
    VL_UNCOPYABLE(VCLA32___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
