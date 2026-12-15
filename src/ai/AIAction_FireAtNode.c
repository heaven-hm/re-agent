/*
 * Project I.G.I. (2000) - decompiled function 0044D580
 *
 * Name      : AIAction_FireAtNode
 * Module    : ai
 * Signature : uint32_t AIAction_FireAtNode(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIAction_FireAtNode(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint8_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint8_t ** uPtrPtr4;
  long double fVal5;
  uint32_t stackU_20;
  uint8_t * stackPtrArr_18 [6];

  iVal2 = HumanAI_AllocParam(globalData_005bda58);
  uVal3 = Script_GetArgInt(arg3,0);
  *(uint32_t *)(iVal2 + 8) = uVal3;
  fVal5 = (long double)Script_GetArgReal(arg3,1);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal5 * (long double)30.0);
  *(uint32_t *)(iVal2 + 0xc) = stackU_20;
  fVal5 = (long double)Script_GetArgReal(arg3,2);
  stackU_20 = (uint32_t)(int64_t)ROUND(fVal5 * (long double)30.0);
  *(uint32_t *)(iVal2 + 0x10) = stackU_20;
  uVal1 = Script_GetArgInt(arg3,3);
  *(uint8_t *)(iVal2 + 0x18) = uVal1;
  uVal3 = Script_GetArgInt(arg3,4);
  HumanAI_PushAction(AIFireAtNode_Start,iVal2,uVal3);
  stackPtrArr_18[0] = (uint8_t *)0x5;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x40140000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr4 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
