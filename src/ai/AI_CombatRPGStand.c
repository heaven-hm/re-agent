/*
 * Project I.G.I. (2000) - decompiled function 0048CB40
 *
 * Name      : AI_CombatRPGStand
 * Module    : ai
 * Signature : uint32_t AI_CombatRPGStand(int32_t arg1, int32_t arg2)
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

uint32_t AI_CombatRPGStand(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  char cVal4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  int32_t * ptrVal7;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  cVal4 = Human_IsCrouching(*(uint32_t *)(arg1 + 0x14));
  if (cVal4 == '\0') {
    *(CodePointer **)(arg2 + 0x18) = AICombatRPG_Stand;
  }
  else {
    *(CodePointer **)(arg2 + 0x18) = AICombatRPG_Kneel;
  }
  *(CodePointer **)(arg2 + 0x20) = AICombat_End;
  *(uint32_t *)(arg1 + 0x3dd4) = *(uint32_t *)(arg1 + 0x3d44);
  *(uint32_t *)(arg1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(arg1 + 0x3dd8) = 0xffffffff;
  ptrVal2 = *(int32_t **)**(uint32_t **)(iVal1 + 8);
  ptrVal7 = (int32_t *)**(uint32_t **)(iVal1 + 8);
  if (ptrVal2 != (int32_t *)0x0) {
    while ((ptrVal5 = ptrVal2, (int32_t *)ptrVal7[0xb] == (int32_t *)0x0 ||
           (iVal3 = *(int32_t *)ptrVal7[0xb], iVal3 == 0))) {
      ptrVal2 = (int32_t *)*ptrVal5;
      ptrVal7 = ptrVal5;
      if (ptrVal2 == (int32_t *)0x0) {
        *(uint32_t *)(iVal1 + 8) = 0;
        return;
      }
    }
    uVal6 = AITarget_Add(arg1,iVal3);
    *(uint32_t *)(arg1 + 0x3aa8) = uVal6;
  }
  *(uint32_t *)(iVal1 + 8) = 0;
  return;
}
