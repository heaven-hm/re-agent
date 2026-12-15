/*
 * Project I.G.I. (2000) - decompiled function 00478900
 *
 * Name      : Gun_HideHandler
 * Module    : weapon
 * Signature : void Gun_HideHandler(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 3/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_HideHandler(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue2 = parameter1;
  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  if ((&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(integerValue1 + 0x1c) + (uint32_t)globalData_005407b9 * 0x180] != 0) {
    parameter1 = *parameter2;
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(integerValue1 + 0x1c) + (uint32_t)globalData_005407b9 * 0x180])
              (integerValue1,&parameter1);
    if (parameter1 != 0) {
      *(uint32_t *)(integerValue2 + 0xec) = 0;
      return;
    }
    *(uint32_t *)(integerValue2 + 0xec) = 1;
  }
  return;
}
