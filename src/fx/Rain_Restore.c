/*
 * Project I.G.I. (2000) - decompiled function 00498B00
 *
 * Name      : Rain_Restore
 * Module    : fx
 * Signature : uint32_t Rain_Restore(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_Restore(void)
{
  int32_t intValue1;
  uint8_t stackBytes_e [14];

  if (globalData_006e5bd0 != 0) {
    intValue1 = globalData_006e5bd0 + 0x56cc;
    (**(CodePointer **)(uintptr_t)(int64_t)((**(int32_t **)(globalData_006e5bd0 + 0x56cc) + 8)))(*(int32_t **)(uintptr_t)(int64_t)((globalData_006e5bd0 + 0x56cc)));
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x14))(globalData_005ca110,stackBytes_e + -6,intValue1,0);
  }
  return 0;
}
