/*
 * Project I.G.I. (2000) - decompiled function 0044FC90
 *
 * Name      : HumanAI_RunScript
 * Module    : human
 * Signature : uint8_t HumanAI_RunScript(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint8_t HumanAI_RunScript(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint8_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  int32_t *localValue_c;
  int32_t localValue_8;
  uint8_t *localValue_4;

  localValue_4 = (uint8_t *)&localValue_c;
  globalData_005bda5c = &localValue_c;
  localValue_c = &localValue_8;
  globalData_005bda60 = parameter1 + (parameter2 * 3 + 0x1bc) * 4;
  globalData_005bda64 = parameter3;
  globalData_005bda58 = parameter1;
  unsignedValue3 = 0;
  localValue_8 = 0;
  Qvm_Execute(*(uint32_t *)(parameter1 + 0x3c70));
  integerValue2 = List_Count(&localValue_c);
  if (1 < integerValue2) {
    HumanAI_StartActions(globalData_005bda58,&localValue_c);
    return 1;
  }
  if (integerValue2 == 1) {
    if ((int32_t *)*localValue_c != (int32_t *)0x0) {
      unsignedValue3 = 1;
      pointerValue1 = (int32_t *)*localValue_c;
      pointerValue5 = localValue_c;
      do {
        pointerValue4 = pointerValue1;
        List_Remove(pointerValue5);
        AI_UpdateSensors(globalData_005bda58,pointerValue5);
        pointerValue1 = (int32_t *)*pointerValue4;
        pointerValue5 = pointerValue4;
      } while (pointerValue1 != (int32_t *)0x0);
    }
  }
  return unsignedValue3;
}
