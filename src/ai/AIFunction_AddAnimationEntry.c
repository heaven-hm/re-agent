/*
 * Project I.G.I. (2000) - decompiled function 0044EBB0
 *
 * Name      : AIFunction_AddAnimationEntry
 * Module    : ai
 * Signature : uint32_t AIFunction_AddAnimationEntry(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t AIFunction_AddAnimationEntry(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  long double fVal4;
  uint8_t * stackPtrArr_18 [6];

  if (*(int32_t *)(globalData_005bda58 + 0x3b64) < 5) {
    uVal1 = Script_GetArgInt(arg3,0);
    *(uint32_t *)(*(int32_t *)(globalData_005bda58 + 0x3b64) * 0x10 + 0x3b08 + globalData_005bda58) = uVal1;
    fVal4 = (long double)Script_GetArgReal(arg3,1);
    stackPtrArr_18[0] = (uint8_t *)0x2;
    stackPtrArr_18[2] = (uint8_t *)0x0;
    stackPtrArr_18[3] = (uint8_t *)0x40000000;
    stackPtrArr_18[4] = &globalData_00567c74;
    *(double *)((*(int32_t *)(globalData_005bda58 + 0x3b64) + 0x3b1) * 0x10 + globalData_005bda58) = (double)fVal4;
    *(int32_t *)(globalData_005bda58 + 0x3b64) = *(int32_t *)(globalData_005bda58 + 0x3b64) + 1;
    uPtrPtr3 = stackPtrArr_18;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *arg1 = *uPtrPtr3;
      uPtrPtr3 = uPtrPtr3 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  Warning_Show(string_Maximum_number_of_animation_entr_0053da7c,5);
  Script_GetArgInt(arg3,0);
  Script_GetArgReal(arg3,1);
  stackPtrArr_18[0] = (uint8_t *)0x2;
  stackPtrArr_18[2] = (uint8_t *)0x0;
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
