/*
 * Project I.G.I. (2000) - decompiled function 00482580
 *
 * Name      : HumanCamera_HasKiller
 * Module    : human
 * Signature : uint32_t HumanCamera_HasKiller(int32_t parameter1)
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

uint32_t HumanCamera_HasKiller(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  char characterValue3;
  uint32_t unsignedValue4;
  uint16_t extraOutputRegister;

  if (*(int32_t **)(parameter1 + 0x68) != (int32_t *)0x0) {
    integerValue1 = **(int32_t **)(parameter1 + 0x68);
    unsignedValue4 = HumanPlayer_GetType();
    characterValue3 = TaskType_IsDerivedFrom(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(integerValue1 + 0x1c)) & 0xFFFFULL))),unsignedValue4);
    if (((characterValue3 != '\0') && (pointerValue2 = *(int32_t **)(integerValue1 + 0xde8), pointerValue2 != (int32_t *)0x0)) &&
       (*pointerValue2 != 0)) {
      return 1;
    }
  }
  return 0;
}
