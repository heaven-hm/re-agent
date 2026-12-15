/*
 * Project I.G.I. (2000) - decompiled function 004525E0
 *
 * Name      : HumanAI_SetWalk
 * Module    : human
 * Signature : void HumanAI_SetWalk(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.2, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_SetWalk(int32_t parameter1)
{
  int32_t integerValue1;
  char characterValue2;
  int16_t shortValue3;

  integerValue1 = *(int32_t *)(parameter1 + 0x14);
  shortValue3 = Soldier_GetType();
  if (*(int16_t *)(integerValue1 + 0x1c) == shortValue3) {
    characterValue2 = *(char *)(integerValue1 + 0xd00);
  }
  else {
    shortValue3 = SoldierPistol_GetType();
    if (*(int16_t *)(integerValue1 + 0x1c) == shortValue3) {
      characterValue2 = *(char *)(integerValue1 + 0xd00);
    }
    else {
      shortValue3 = SoldierFemale_GetType();
      if (*(int16_t *)(integerValue1 + 0x1c) == shortValue3) {
        characterValue2 = *(char *)(integerValue1 + 0xd00);
      }
      else {
        shortValue3 = SoldierRPG_GetType();
        if (*(int16_t *)(integerValue1 + 0x1c) == shortValue3) {
          characterValue2 = *(char *)(integerValue1 + 0xd00);
        }
        else {
          characterValue2 = (char)parameter1;
        }
      }
    }
  }
  HumanAI_SetChannel(parameter1,0,(float)(characterValue2 == '\0'));
  return;
}
