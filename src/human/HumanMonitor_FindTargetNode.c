/*
 * Project I.G.I. (2000) - decompiled function 00453200
 *
 * Name      : HumanMonitor_FindTargetNode
 * Module    : human
 * Signature : uint32_t HumanMonitor_FindTargetNode(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanMonitor_FindTargetNode(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;

  pointerValue2 = globalData_0057c748;
  if ((int32_t *)*globalData_0058aa18 != (int32_t *)0x0) {
    pointerValue1 = (int32_t *)*globalData_0058aa18;
    pointerValue5 = globalData_0058aa18;
    do {
      pointerValue3 = pointerValue1;
      if (pointerValue5[2] == *(int32_t *)(parameter1 + 0x3b6c)) {
        unsignedValue4 = AI_HumanmonitorNoTarget(parameter1,pointerValue5);
        return unsignedValue4;
      }
      pointerValue1 = (int32_t *)*pointerValue3;
      pointerValue5 = pointerValue3;
    } while (pointerValue1 != (int32_t *)0x0);
  }
  if (*globalData_0057c748 == 0) {
    return 0;
  }
  List_Remove(globalData_0057c748);
  List_AddTail(&globalData_0058aa18,pointerValue2);
  pointerValue2[2] = *(int32_t *)(parameter1 + 0x3b6c);
  unsignedValue4 = AI_HumanmonitorNoTarget(parameter1,pointerValue2);
  return unsignedValue4;
}
