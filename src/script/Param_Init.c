/*
 * Project I.G.I. (2000) - decompiled function 004F1840
 *
 * Name      : Param_Init
 * Module    : script
 * Signature : void Param_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Param_Init(void)
{
  rt_native_method_enter(0x004F1840u, "Param_Init", 0u);
  int32_t intValue1;
  uint32_t * uintPtr2;

  _globalData_00a758c8 = 0;
  _globalData_00a758cc = 0;
  _globalData_00a758d0 = 0;
  uintPtr2 = &globalData_00a758e0;
  for (intValue1 = 0x4c0; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  _globalData_00a758d4 = 0;
  globalData_0054e0e4 = TaskEvent_Alloc(0);
  globalData_0054e0e5 = TaskEvent_Alloc(0);
  globalData_0054e0eb = ParamEvent_Alloc();
  globalData_0054e0ea = ParamEvent_Alloc();
  globalData_0054e0e7 = ParamEvent_Alloc();
  globalData_0054e0e8 = ParamEvent_Alloc();
  globalData_0054e0e9 = ParamEvent_Alloc();
  globalData_0054e0e6 = ParamEvent_Alloc();
  return;

}
