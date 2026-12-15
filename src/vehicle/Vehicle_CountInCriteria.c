/*
 * Project I.G.I. (2000) - decompiled function 004F4560
 *
 * Name      : Vehicle_CountInCriteria
 * Module    : vehicle
 * Signature : void Vehicle_CountInCriteria(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_CountInCriteria(uint32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  if ((globalData_00a76c40 != (int32_t *)0x0) && (integerValue2 = *globalData_00a76c40, 0 < integerValue2)) {
    integerValue3 = 8;
    do {
      characterValue1 = AreaActivate_Contains(*parameter1,*(int32_t *)(integerValue3 + (int32_t)globalData_00a76c40) + 0x20);
      if (characterValue1 != '\0') {
        parameter1[1] = parameter1[1] + 1;
      }
      integerValue3 = integerValue3 + 4;
      integerValue2 = integerValue2 + -1;
    } while (integerValue2 != 0);
  }
  return;
}
