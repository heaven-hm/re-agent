/*
 * Project I.G.I. (2000) - decompiled function 004525E0
 *
 * Name      : HumanAI_SetWalk
 * Module    : human
 * Signature : uint32_t HumanAI_SetWalk(int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 0.2, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_SetWalk(int32_t aiState)
{
  int32_t intValue1;
  char charValue2;
  int16_t type;

  intValue1 = *(int32_t *)(aiState + 0x14);
  type = Soldier_GetType();
  if (*(int16_t *)(intValue1 + 0x1c) == type) {
    charValue2 = *(char *)(intValue1 + 0xd00);
  }
  else {
    type = SoldierPistol_GetType();
    if (*(int16_t *)(intValue1 + 0x1c) == type) {
      charValue2 = *(char *)(intValue1 + 0xd00);
    }
    else {
      type = SoldierFemale_GetType();
      if (*(int16_t *)(intValue1 + 0x1c) == type) {
        charValue2 = *(char *)(intValue1 + 0xd00);
      }
      else {
        type = SoldierRPG_GetType();
        if (*(int16_t *)(intValue1 + 0x1c) == type) {
          charValue2 = *(char *)(intValue1 + 0xd00);
        }
        else {
          charValue2 = (char)aiState;
        }
      }
    }
  }
  HumanAI_SetChannel(aiState,0,(float)(charValue2 == '\0'));
  return 0;
}
