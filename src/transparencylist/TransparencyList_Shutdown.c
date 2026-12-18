/*
 * Project I.G.I. (2000) - decompiled function 005321C0
 *
 * Name      : TransparencyList_Shutdown
 * Module    : transparencylist
 * Signature : void TransparencyList_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Shutdown(void)
{
  rt_native_method_enter(0x005321C0u, "TransparencyList_Shutdown", 0u);
  TaskType_Free((uint16_t)(globalData_0054f884));
  Primitive_Unregister((int)(globalData_00c28f90));
  Primitive_Unregister((int)(globalData_00c28f94));
  return;

}
