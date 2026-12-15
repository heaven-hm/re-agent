/*
 * Project I.G.I. (2000) - decompiled function 004530A0
 *
 * Name      : AI_HumanmonitorNoTarget
 * Module    : ai
 * Signature : int32_t * AI_HumanmonitorNoTarget(int32_t *parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int32_t * AI_HumanmonitorNoTarget(int32_t *parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  uint32_t unsignedValue10;
  int32_t *pointerValue11;
  uint8_t localValue_18 [24];

  unsignedValue5 = parameter1;
  integerValue7 = HumanAI_GetTarget(parameter1);
  integerValue6 = (int32_t)parameter2;
  if (integerValue7 == 0) {
    Warning_Show(string_HumanMonitor_no_target_0053dfb0);
  }
  else {
    integerValue1 = (int32_t)parameter2 + 0xc;
    unsignedPointer3 = *(uint32_t **)((int32_t)parameter2 + 0xc);
    for (unsignedPointer4 = (uint32_t *)**(uint32_t **)((int32_t)parameter2 + 0xc); unsignedPointer4 != (uint32_t *)0x0;
        unsignedPointer4 = (uint32_t *)*unsignedPointer4) {
      if (unsignedPointer3[4] == integerValue7) {
        integerValue7 = Frames_GetUpdateCounter();
        if (unsignedPointer3[3] != integerValue7) {
          parameter1 = (int32_t *)0x0;
          unsignedValue10 = Frames_GetUpdateCounter();
          unsignedPointer3[3] = unsignedValue10;
          HumanAI_GetTargetPos(localValue_18,unsignedValue5);
          AIGraph_FindNearest(&parameter1,*(uint32_t *)(integerValue6 + 8),localValue_18);
          if (parameter1 == (int32_t *)0x0) {
            unsignedPointer3[2] = 0xffffffff;
            return (int32_t *)0x0;
          }
          unsignedPointer3[2] = *parameter1;
          return parameter1;
        }
        if (unsignedPointer3[2] == -1) {
          return (int32_t *)0x0;
        }
        pointerValue9 = (int32_t *)Graph_GetNode(*(uint32_t *)(integerValue6 + 8),unsignedPointer3[2]);
        return pointerValue9;
      }
      unsignedPointer3 = unsignedPointer4;
    }
    pointerValue9 = globalData_0057e1b8;
    pointerValue11 = (int32_t *)*globalData_0057e1b8;
    if ((int32_t *)*globalData_0057e1b8 != (int32_t *)0x0) {
      do {
        parameter2 = (int32_t *)0x0;
        List_Remove(pointerValue9);
        List_AddTail(integerValue1,pointerValue9);
        pointerValue9[4] = integerValue7;
        integerValue8 = Frames_GetUpdateCounter();
        pointerValue9[3] = integerValue8;
        HumanAI_GetTargetPos(localValue_18,parameter1);
        AIGraph_FindNearest(&parameter2,*(uint32_t *)(integerValue6 + 8),localValue_18);
        if (parameter2 != (int32_t *)0x0) {
          pointerValue9[2] = *parameter2;
          return parameter2;
        }
        pointerValue9[2] = -1;
        pointerValue2 = (int32_t *)*pointerValue11;
        pointerValue9 = pointerValue11;
        pointerValue11 = pointerValue2;
      } while (pointerValue2 != (int32_t *)0x0);
      return parameter2;
    }
  }
  return (int32_t *)0x0;
}
