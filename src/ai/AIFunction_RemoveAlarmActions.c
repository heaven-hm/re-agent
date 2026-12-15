/*
 * Project I.G.I. (2000) - decompiled function 0044DBC0
 *
 * Name      : AIFunction_RemoveAlarmActions
 * Module    : ai
 * Signature : uint32_t AIFunction_RemoveAlarmActions(uint32_t *arg1)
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

uint32_t AIFunction_RemoveAlarmActions(uint32_t *arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint8_t * stackPtrArr_18 [6];

  iVal4 = *(int32_t *)(globalData_005bda58 + 0x83c);
  uPtr1 = *(uint32_t **)(globalData_005bda58 + 0x8fc);
  iVal3 = globalData_005bda58;
  for (uPtr2 = (uint32_t *)**(uint32_t **)(globalData_005bda58 + 0x8fc); uPtr2 != (uint32_t *)0x0;
      uPtr2 = (uint32_t *)*uPtr2) {
    if (uPtr1[2] == iVal4) {
      HumanAI_EndAction(iVal3,uPtr1);
      iVal3 = globalData_005bda58;
    }
    uPtr1 = uPtr2;
  }
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
