/*
 * Project I.G.I. (2000) - decompiled function 00460A70
 *
 * Name      : Human_CountCriteria
 * Module    : human
 * Signature : void Human_CountCriteria(uint32_t *parameter1)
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

void Human_CountCriteria(uint32_t *parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;

  pointerValue2 = (int32_t *)Human_GetList();
  integerValue4 = *pointerValue2;
  if (0 < integerValue4) {
    integerValue5 = 8;
    do {
      integerValue3 = Human_GetList();
      characterValue1 = AreaActivate_Contains(*parameter1,*(int32_t *)(integerValue3 + integerValue5) + 0x20);
      if (characterValue1 != '\0') {
        parameter1[1] = parameter1[1] + 1;
      }
      integerValue5 = integerValue5 + 4;
      integerValue4 = integerValue4 + -1;
    } while (integerValue4 != 0);
  }
  return;
}
