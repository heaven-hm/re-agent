/*
 * Project I.G.I. (2000) - decompiled function 0048D2C0
 *
 * Name      : AI_CombatGunnerStand
 * Module    : ai
 * Signature : uint32_t AI_CombatGunnerStand(int32_t arg1, int32_t arg2)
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

uint32_t AI_CombatGunnerStand(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  uint32_t uVal5;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  *(CodePointer **)(arg2 + 0x18) = AICombatGunner_Stand;
  *(CodePointer **)(arg2 + 0x20) = AICombat_End;
  *(uint32_t *)(arg1 + 0x3dd4) = *(uint32_t *)(arg1 + 0x3d44);
  *(uint32_t *)(arg1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x3dd8) = 0xffffffff;
  uPtr3 = (uint32_t *)**(uint32_t **)(iVal1 + 8);
  uPtr4 = *(uint32_t **)**(uint32_t **)(iVal1 + 8);
  do {
    if (uPtr4 == (uint32_t *)0x0) {
label_0048d328:
      *(uint32_t *)(iVal1 + 0x1c) = 0x1e;
      *(uint32_t *)(iVal1 + 8) = 0;
      *(uint32_t *)(iVal1 + 0x20) = 0;
      return;
    }
    if (((int32_t *)uPtr3[0xb] != (int32_t *)0x0) && (iVal2 = *(int32_t *)uPtr3[0xb], iVal2 != 0)) {
      uVal5 = AITarget_Add(arg1,iVal2);
      *(uint32_t *)(arg1 + 0x3aa8) = uVal5;
      goto label_0048d328;
    }
    uPtr3 = uPtr4;
    uPtr4 = (uint32_t *)*uPtr4;
  } while( true );
}
