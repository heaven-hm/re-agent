/*
 * Project I.G.I. (2000) - decompiled function 0044DA00
 *
 * Name      : AIAction_RunPanicking
 * Module    : ai
 * Signature : uint32_t AIAction_RunPanicking(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t AIAction_RunPanicking(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t ** uPtrPtr3;
  long double fVal4;
  uint8_t * stackPtrArr_18 [6];

  iVal1 = HumanAI_AllocParam(globalData_005bda58);
  fVal4 = (long double)Script_GetArgReal(arg3,0);
  *(double *)(iVal1 + 0x20) = (double)fVal4;
  uVal2 = Script_GetArgInt(arg3,1);
  AIEvent_GetPos(iVal1 + 8);
  HumanAI_PushAction(AIRunPanicking_Start,iVal1,uVal2);
  stackPtrArr_18[0] = (uint8_t *)0x2;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x40000000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
