/*
 * Project I.G.I. (2000) - decompiled function 00453200
 *
 * Name      : HumanMonitor_FindTargetNode
 * Module    : human
 * Signature : uint32_t HumanMonitor_FindTargetNode(int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanMonitor_FindTargetNode(int32_t aiState)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint32_t uintValue4;
  int32_t * ptrVal5;

  ptrVal2 = globalData_0057c748;
  if ((int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_0058aa18)) != (int32_t *)0x0) {
    ptrVal1 = (int32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_0058aa18));
    ptrVal5 = globalData_0058aa18;
    do {
      ptrVal3 = ptrVal1;
      if (ptrVal5[2] == *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c))))) {
        uintValue4 = HumanMonitor_Lookup(aiState,ptrVal5);
        return uintValue4;
      }
      ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal3)));
      ptrVal5 = ptrVal3;
    } while (ptrVal1 != (int32_t *)0x0);
  }
  if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_0057c748)) == 0) {
    return 0;
  }
  List_Remove(globalData_0057c748);
  List_AddTail(&globalData_0058aa18,ptrVal2);
  ptrVal2[2] = *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3b6c))));
  uintValue4 = HumanMonitor_Lookup(aiState,ptrVal2);
  return uintValue4;
}
