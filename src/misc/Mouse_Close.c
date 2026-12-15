/*
 * Project I.G.I. (2000) - decompiled function 0048FFA0
 *
 * Name      : Mouse_Close
 * Module    : misc
 * Signature : uint32_t Mouse_Close(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Mouse_Close(void)
{
  if (globalData_005c8e14 != (int32_t *)0x0) {
    if (globalData_005c8e1c != (int32_t *)0x0) {
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 0x20))(globalData_005c8e1c);
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e1c)) + 8))(globalData_005c8e1c);
      globalData_005c8e1c = (int32_t *)0x0;
    }
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8e14)) + 8))(globalData_005c8e14);
    globalData_005c8e14 = (int32_t *)0x0;
  }
  AppMain_RemoveWinProcCallback(Mouse_WinProcCB);
  return 0;
}
