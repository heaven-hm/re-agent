/*
 * Project I.G.I. (2000) - decompiled function 00460A10
 *
 * Name      : Human_CountTeamCriteria
 * Module    : human
 * Signature : void Human_CountTeamCriteria(uint32_t *parameter1)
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

void Human_CountTeamCriteria(uint32_t *parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  pointerValue2 = (int32_t *)Human_GetList();
  integerValue6 = *pointerValue2;
  unsignedValue3 = AreaActivate_GetMask(*parameter1);
  if (0 < integerValue6) {
    integerValue5 = 8;
    do {
      integerValue4 = Human_GetList();
      if ((((&globalData_005bdad8)[*(int32_t *)(*(int32_t *)(integerValue4 + integerValue5) + 0xfc)] & unsignedValue3) != 0) &&
         (characterValue1 = AreaActivate_Contains(*parameter1,*(int32_t *)(integerValue4 + integerValue5) + 0x20), characterValue1 != '\0')) {
        parameter1[1] = parameter1[1] + 1;
      }
      integerValue5 = integerValue5 + 4;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
  }
  return;
}
