/*
 * Project I.G.I. (2000) - decompiled function 0046DC40
 *
 * Name      : AddAmmo_Run
 * Module    : addammo
 * Signature : void AddAmmo_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

void AddAmmo_Run(int32_t parameter1)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  unsignedValue3 = Human_GetType();
  characterValue2 = TaskType_IsDerivedFrom(*(uint16_t *)(integerValue1 + 0x1c),unsignedValue3);
  if (characterValue2 != '\0') {
    integerValue4 = AmmoType_Find(*(uint32_t *)(parameter1 + 0x20));
    if (integerValue4 != 0) {
      AmmoList_Add(integerValue1 + 0x340,*(uint32_t *)(parameter1 + 0x20),(int32_t)*(int16_t *)(parameter1 + 0x44));
    }
  }
  QTask_FindType(parameter1);
  return;
}
