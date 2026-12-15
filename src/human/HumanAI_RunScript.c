/*
 * Project I.G.I. (2000) - decompiled function 0044FC90
 *
 * Name      : HumanAI_RunScript
 * Module    : human
 * Signature : uint8_t HumanAI_RunScript(int32_t arg1, int32_t arg2, uint32_t arg3)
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

uint8_t HumanAI_RunScript(int32_t arg1, int32_t arg2, uint32_t arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint8_t uVal3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  int32_t * local_c;
  int32_t local_8;
  uint8_t * local_4;

  local_4 = (uint8_t *)&local_c;
  globalData_005bda5c = &local_c;
  local_c = &local_8;
  globalData_005bda60 = arg1 + (arg2 * 3 + 0x1bc) * 4;
  globalData_005bda64 = arg3;
  globalData_005bda58 = arg1;
  uVal3 = 0;
  local_8 = 0;
  Script_Run(*(uint32_t *)(arg1 + 0x3c70));
  iVal2 = List_Count(&local_c);
  if (1 < iVal2) {
    HumanAI_StartActions(globalData_005bda58,&local_c);
    return 1;
  }
  if (iVal2 == 1) {
    if ((int32_t *)*local_c != (int32_t *)0x0) {
      uVal3 = 1;
      ptrVal1 = (int32_t *)*local_c;
      ptrVal5 = local_c;
      do {
        ptrVal4 = ptrVal1;
        List_Remove(ptrVal5);
        AI_UpdateSensors(globalData_005bda58,ptrVal5);
        ptrVal1 = (int32_t *)*ptrVal4;
        ptrVal5 = ptrVal4;
      } while (ptrVal1 != (int32_t *)0x0);
    }
  }
  return uVal3;
}
