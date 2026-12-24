/*
 * Project I.G.I. (2000) - decompiled function 00488E50
 *
 * Name      : LevelFlow_LevelFailed
 * Module    : core
 * Signature : ScriptValue * LevelFlow_LevelFailed(ScriptValue * ret)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

ScriptValue * LevelFlow_LevelFailed(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00488E50u, "LevelFlow_LevelFailed", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t value;
  union ScriptNumber { __typeof__(1.0) number; uint64_t bits; } converted;

  value = (int32_t)*(signed char *)igi_ptr((uintptr_t)(globalData_00bc2360 + 0x61u));

  converted.number = (__typeof__(1.0))value;
  out[0] = value;
  out[1] = 0;
  out[2] = (int32_t)converted.bits;
  out[3] = (int32_t)(converted.bits >> 32);
  out[4] = 0x00567C74;
  out[5] = 0;
  return scriptValue;
}
