/*
 * Project I.G.I. (2000) - decompiled function 0044E000
 *
 * Name      : AIFunction_GetRandomValue
 * Module    : ai
 * Signature : ScriptValue * AIFunction_GetRandomValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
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

ScriptValue * AIFunction_GetRandomValue(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t random;
  int32_t intValue2;
  uint32_t * uintPtr3;
  long double argReal;
  long double floatValue5;
  uint32_t stackUint_20;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0));
  random = Game_GetRandom();
  floatValue5 = (long double)Random_Float((Random *)(uintptr_t)(random));
  stackUint_20 = (uint32_t)(int64_t)ROUND(floatValue5 * (long double)(float)argReal);
  stackUintPtr_8 = &globalData_00567c74;
  stackBytes_18[0] = stackUint_20;
  stackDouble_10 = (double)(floatValue5 * (long double)(float)argReal);
  uintPtr3 = stackBytes_18;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
