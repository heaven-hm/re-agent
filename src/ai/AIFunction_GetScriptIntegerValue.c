/*
 * Project I.G.I. (2000) - decompiled function 0044E740
 *
 * Name      : AIFunction_GetScriptIntegerValue
 * Module    : ai
 * Signature : ScriptValue * AIFunction_GetScriptIntegerValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

ScriptValue * AIFunction_GetScriptIntegerValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x0044E740u, "AIFunction_GetScriptIntegerValue", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr2)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t args = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  int32_t argInt;
  int32_t value;
  union ScriptNumber { __typeof__(1.0) number; uint64_t bits; } converted;

  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((args)))), (int)(0));
  value = *(int32_t *)igi_ptr((uintptr_t)(globalData_005bda58 + 0x3AD4u + (uint32_t)argInt * 4u));

  converted.number = (__typeof__(1.0))value;
  out[0] = value;
  out[1] = 0;
  out[2] = (int32_t)converted.bits;
  out[3] = (int32_t)(converted.bits >> 32);
  out[4] = 0x00567C74;
  out[5] = 0;
  return scriptValue;
}
