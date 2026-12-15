/*
 * Project I.G.I. (2000) - decompiled function 0048D2C0
 *
 * Name      : AI_CombatGunnerStand
 * Module    : ai
 * Signature : void AI_CombatGunnerStand(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AI_CombatGunnerStand(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  *(CodePointer **)(parameter2 + 0x18) = AICombatGunner_Stand;
  *(CodePointer **)(parameter2 + 0x20) = AICombat_End;
  *(uint32_t *)(parameter1 + 0x3dd4) = *(uint32_t *)(parameter1 + 0x3d44);
  *(uint32_t *)(parameter1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dd8) = 0xffffffff;
  unsignedPointer3 = (uint32_t *)**(uint32_t **)(integerValue1 + 8);
  unsignedPointer4 = *(uint32_t **)**(uint32_t **)(integerValue1 + 8);
  do {
    if (unsignedPointer4 == (uint32_t *)0x0) {
label_0048d328:
      *(uint32_t *)(integerValue1 + 0x1c) = 0x1e;
      *(uint32_t *)(integerValue1 + 8) = 0;
      *(uint32_t *)(integerValue1 + 0x20) = 0;
      return;
    }
    if (((int32_t *)unsignedPointer3[0xb] != (int32_t *)0x0) && (integerValue2 = *(int32_t *)unsignedPointer3[0xb], integerValue2 != 0)) {
      unsignedValue5 = AITarget_Add(parameter1,integerValue2);
      *(uint32_t *)(parameter1 + 0x3aa8) = unsignedValue5;
      goto label_0048d328;
    }
    unsignedPointer3 = unsignedPointer4;
    unsignedPointer4 = (uint32_t *)*unsignedPointer4;
  } while( true );
}
