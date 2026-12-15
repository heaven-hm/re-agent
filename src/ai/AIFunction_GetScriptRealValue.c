/*
 * Project I.G.I. (2000) - decompiled function 0044E800
 *
 * Name      : AIFunction_GetScriptRealValue
 * Module    : ai
 * Signature : uint32_t AIFunction_GetScriptRealValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t AIFunction_GetScriptRealValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  uint32_t stackU_20;
  uint32_t stackArr_18 [2];
  uint64_t stackU_10;
  uint8_t * stackUPtr_8;

  iVal1 = Script_GetArgInt(arg3,0);
  stackUPtr_8 = &globalData_00567c74;
  stackU_20 = (uint32_t)(int64_t)ROUND(*(double *)(globalData_005bda58 + 0x3ae8 + iVal1 * 8));
  stackArr_18[0] = stackU_20;
  stackU_10 = *(uint64_t *)(globalData_005bda58 + 0x3ae8 + iVal1 * 8);
  uPtr2 = stackArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
