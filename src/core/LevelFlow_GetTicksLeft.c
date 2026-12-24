/*
 * Project I.G.I. (2000) - decompiled function 004894B0
 *
 * Name      : LevelFlow_GetTicksLeft
 * Module    : core
 * Signature : int LevelFlow_GetTicksLeft(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int LevelFlow_GetTicksLeft(void)
{
  rt_native_method_enter(0x004894B0u, "LevelFlow_GetTicksLeft", 0u);
  uint32_t uintValue1;
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND(igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)((globalData_00bc2360 + 0x74))))) * -30.0);
  uintValue1 = -localVar_8 - *((int32_t *)igi_ptr((uintptr_t)((globalData_00bc2360 + 0x68))));
  return (int)(uintValue1 & ((int32_t)uintValue1 < 1) - 1);

}
