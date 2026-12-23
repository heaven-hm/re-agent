/*
 * Project I.G.I. (2000) - decompiled function 0044E800
 *
 * Name      : AIFunction_GetScriptRealValue
 * Module    : ai
 * Signature : ScriptValue * AIFunction_GetScriptRealValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * AIFunction_GetScriptRealValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  int32_t argInt;
  uint32_t * uintPtr2;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  uint64_t stackUint_10;
  uint8_t * stackUintPtr_8;

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  stackUintPtr_8 = &globalData_00567c74;
  stackUint_20 = (uint32_t)(int64_t)ROUND(*(double *)(globalData_005bda58 + 0x3ae8 + argInt * 8));
  stackBytes_18[0] = stackUint_20;
  stackUint_10 = *(uint64_t *)(globalData_005bda58 + 0x3ae8 + argInt * 8);
  uintPtr2 = stackBytes_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
