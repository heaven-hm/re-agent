/*
 * Project I.G.I. (2000) - decompiled function 0044E000
 *
 * Name      : AIFunction_GetRandomValue
 * Module    : ai
 * Signature : uint32_t AIFunction_GetRandomValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_GetRandomValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  long double fVal4;
  long double fVal5;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  double stackD_10;
  uint8_t * stackUPtr_8;

  fVal4 = (long double)Script_GetArgReal(arg3,0);
  uVal1 = Game_GetRandom();
  fVal5 = (long double)Random_Float(uVal1);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal5 * (long double)(float)fVal4);
  stackUPtr_8 = &globalData_00567c74;
  stackArr_18[0] = stackU_20;
  stackD_10 = (double)(fVal5 * (long double)(float)fVal4);
  uPtr3 = stackArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
