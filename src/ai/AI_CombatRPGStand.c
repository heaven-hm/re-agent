/*
 * Project I.G.I. (2000) - decompiled function 0048CB40
 *
 * Name      : AI_CombatRPGStand
 * Module    : ai
 * Signature : void AI_CombatRPGStand(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_CombatRPGStand(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  char characterValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  characterValue4 = Human_IsCrouching(*(uint32_t *)(parameter1 + 0x14));
  if (characterValue4 == '\0') {
    *(CodePointer **)(parameter2 + 0x18) = AICombatRPG_Stand;
  }
  else {
    *(CodePointer **)(parameter2 + 0x18) = AICombatRPG_Kneel;
  }
  *(CodePointer **)(parameter2 + 0x20) = AICombat_End;
  *(uint32_t *)(parameter1 + 0x3dd4) = *(uint32_t *)(parameter1 + 0x3d44);
  *(uint32_t *)(parameter1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dd8) = 0xffffffff;
  pointerValue2 = *(int32_t **)**(uint32_t **)(integerValue1 + 8);
  pointerValue7 = (int32_t *)**(uint32_t **)(integerValue1 + 8);
  if (pointerValue2 != (int32_t *)0x0) {
    while ((pointerValue5 = pointerValue2, (int32_t *)pointerValue7[0xb] == (int32_t *)0x0 ||
           (integerValue3 = *(int32_t *)pointerValue7[0xb], integerValue3 == 0))) {
      pointerValue2 = (int32_t *)*pointerValue5;
      pointerValue7 = pointerValue5;
      if (pointerValue2 == (int32_t *)0x0) {
        *(uint32_t *)(integerValue1 + 8) = 0;
        return;
      }
    }
    unsignedValue6 = AITarget_Add(parameter1,integerValue3);
    *(uint32_t *)(parameter1 + 0x3aa8) = unsignedValue6;
  }
  *(uint32_t *)(integerValue1 + 8) = 0;
  return;
}
