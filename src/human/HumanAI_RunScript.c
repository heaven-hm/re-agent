/*
 * Project I.G.I. (2000) - decompiled function 0044FC90
 *
 * Name      : HumanAI_RunScript
 * Module    : human
 * Signature : uint8_t HumanAI_RunScript(int32_t aiState, int32_t type, uint32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint8_t HumanAI_RunScript(int32_t aiState, int32_t type, uint32_t index)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  uint8_t uintValue3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t * localVar_c;
  int32_t localVar_8;
  uint8_t * localVar_4;

  localVar_4 = (uint8_t *)&localVar_c;
  globalData_005bda5c = &localVar_c;
  localVar_c = &localVar_8;
  globalData_005bda60 = aiState + (type * 3 + 0x1bc) * 4;
  globalData_005bda64 = index;
  globalData_005bda58 = aiState;
  uintValue3 = 0;
  localVar_8 = 0;
  Script_Run(*(uint32_t *)(aiState + 0x3c70));
  intValue2 = List_Count(&localVar_c);
  if (1 < intValue2) {
    HumanAI_StartActions(globalData_005bda58,&localVar_c);
    return 1;
  }
  if (intValue2 == 1) {
    if ((int32_t *)*localVar_c != (int32_t *)0x0) {
      uintValue3 = 1;
      ptrVal1 = (int32_t *)*localVar_c;
      ptrVal5 = localVar_c;
      do {
        ptrVal4 = ptrVal1;
        List_Remove(ptrVal5);
        HumanAI_StartAction(globalData_005bda58,ptrVal5);
        ptrVal1 = (int32_t *)*ptrVal4;
        ptrVal5 = ptrVal4;
      } while (ptrVal1 != (int32_t *)0x0);
    }
  }
  return uintValue3;
}
