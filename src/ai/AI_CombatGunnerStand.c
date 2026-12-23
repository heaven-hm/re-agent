/*
 * Project I.G.I. (2000) - decompiled function 0048D2C0
 *
 * Name      : AI_CombatGunnerStand
 * Module    : ai
 * Signature : uint32_t AI_CombatGunnerStand(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AI_CombatGunnerStand(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  uint32_t uintValue5;

  intValue1 = *(int32_t *)(param2 + 0x28);
  *(CodePointer **)(param2 + 0x18) = AICombatGunner_Stand;
  *(CodePointer **)(param2 + 0x20) = AICombat_End;
  *(uint32_t *)(param1 + 0x3dd4) = *(uint32_t *)(param1 + 0x3d44);
  *(uint32_t *)(param1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(param1 + 0x3dd8) = 0xffffffff;
  uintPtr3 = (uint32_t *)**(uint32_t **)(intValue1 + 8);
  uintPtr4 = *(uint32_t **)**(uint32_t **)(intValue1 + 8);
  do {
    if (uintPtr4 == (uint32_t *)0x0) {
label_0048d328:
      *(uint32_t *)(intValue1 + 0x1c) = 0x1e;
      *(uint32_t *)(intValue1 + 8) = 0;
      *(uint32_t *)(intValue1 + 0x20) = 0;
      return 0;
    }
    if (((int32_t *)uintPtr3[0xb] != (int32_t *)0x0) && (intValue2 = *(int32_t *)uintPtr3[0xb], intValue2 != 0)) {
      uintValue5 = AITarget_Add((HumanAI *)(uintptr_t)(param1), (Task *)(uintptr_t)(intValue2));
      *(uint32_t *)(param1 + 0x3aa8) = uintValue5;
      goto label_0048d328;
    }
    uintPtr3 = uintPtr4;
    uintPtr4 = (uint32_t *)*uintPtr4;
  } while( true );
}
