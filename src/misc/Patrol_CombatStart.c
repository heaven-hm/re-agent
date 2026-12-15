/*
 * Project I.G.I. (2000) - decompiled function 0048ABA0
 *
 * Name      : Patrol_CombatStart
 * Module    : misc
 * Signature : void Patrol_CombatStart(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Patrol_CombatStart(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  char characterValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  uint32_t *unsignedPointer8;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  unsignedPointer8 = (uint32_t *)(integerValue1 + 8);
  characterValue4 = Human_IsCrouching(*(uint32_t *)(parameter1 + 0x14));
  if (characterValue4 == '\0') {
    characterValue4 = HumanAI_InPose(parameter1,2);
    if (characterValue4 == '\0') {
      *(CodePointer **)(parameter2 + 0x18) = AICombat_EnterStand;
    }
    else {
      *(uint32_t *)(parameter2 + 0x18) = 0x48c510;
    }
  }
  else {
    *(CodePointer **)(parameter2 + 0x18) = AICombat_EnterKneel;
  }
  *(CodePointer **)(parameter2 + 0x20) = AICombat_End;
  *(uint32_t *)(parameter1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dd4) = *(uint32_t *)(parameter1 + 0x3d44);
  *(uint32_t *)(parameter1 + 0x3dd8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3e64) = 0;
  *(uint32_t *)(parameter1 + 0x3de8) = 0xffffffff;
  pointerValue2 = (int32_t *)**(int32_t **)*unsignedPointer8;
  pointerValue7 = *(int32_t **)*unsignedPointer8;
  if (pointerValue2 != (int32_t *)0x0) {
    while ((pointerValue5 = pointerValue2, (int32_t *)pointerValue7[0xb] == (int32_t *)0x0 ||
           (integerValue3 = *(int32_t *)pointerValue7[0xb], integerValue3 == 0))) {
      pointerValue2 = (int32_t *)*pointerValue5;
      pointerValue7 = pointerValue5;
      if (pointerValue2 == (int32_t *)0x0) {
        *(uint32_t *)(integerValue1 + 0x20) = 0;
        *(uint32_t *)(integerValue1 + 0x1c) = 0;
        *unsignedPointer8 = 0;
        return;
      }
    }
    unsignedValue6 = AITarget_Add(parameter1,integerValue3);
    *(uint32_t *)(parameter1 + 0x3aa8) = unsignedValue6;
  }
  *(uint32_t *)(integerValue1 + 0x20) = 0;
  *(uint32_t *)(integerValue1 + 0x1c) = 0;
  *unsignedPointer8 = 0;
  return;
}
