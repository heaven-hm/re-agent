/*
 * Project I.G.I. (2000) - decompiled function 004F18C0
 *
 * Name      : Param_Close
 * Module    : script
 * Signature : void Param_Close(void)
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

void Param_Close(void)
{
  rt_native_method_enter(0x004F18C0u, "Param_Close", 0u);
  ParamEvent_Free((char)(globalData_0054e0eb));
  ParamEvent_Free((char)(globalData_0054e0ea));
  ParamEvent_Free((char)(globalData_0054e0e7));
  ParamEvent_Free((char)(globalData_0054e0e8));
  ParamEvent_Free((char)(globalData_0054e0e9));
  ParamEvent_Free((char)(globalData_0054e0e6));
  globalData_0054e0eb = 0xff;
  globalData_0054e0ea = 0xff;
  globalData_0054e0e7 = 0xff;
  globalData_0054e0e8 = 0xff;
  globalData_0054e0e9 = 0xff;
  globalData_0054e0e6 = 0xff;
  TaskEvent_Free(globalData_0054e0e4);
  TaskEvent_Free(globalData_0054e0e5);
  globalData_0054e0e4 = 0xff;
  globalData_0054e0e5 = 0xff;
  return;

}
