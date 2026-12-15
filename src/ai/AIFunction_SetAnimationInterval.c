/*
 * Project I.G.I. (2000) - decompiled function 0044EAF0
 *
 * Name      : AIFunction_SetAnimationInterval
 * Module    : ai
 * Signature : uint32_t AIFunction_SetAnimationInterval(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_SetAnimationInterval(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  long double fVal4;
  uint32_t stackU_20;
  uint8_t * stackPtrArr_18 [6];

  fVal4 = (long double)Script_GetArgReal(arg3,0);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal4 * (long double)30.0);
  *(uint32_t *)(globalData_005bda58 + 0x3b58) = stackU_20;
  fVal4 = (long double)Script_GetArgReal(arg3,1);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal4 * (long double)30.0);
  *(uint32_t *)(globalData_005bda58 + 0x3b5c) = stackU_20;
  uVal1 = Game_GetRandom(*(uint32_t *)(globalData_005bda58 + 0x3b5c));
  iVal2 = Random_Int(uVal1);
  stackPtrArr_18[0] = (uint8_t *)0x2;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  *(int32_t *)(globalData_005bda58 + 0x3b60) = iVal2 + *(int32_t *)(globalData_005bda58 + 0x3b58);
  stackPtrArr_18[3] = (uint8_t *)0x40000000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
