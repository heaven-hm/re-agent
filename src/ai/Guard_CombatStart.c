/*
 * Project I.G.I. (2000) - decompiled function 0048D000
 *
 * Name      : Guard_CombatStart
 * Module    : ai
 * Signature : void Guard_CombatStart(int32_t parameter1,int32_t parameter2)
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

void Guard_CombatStart(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  *(CodePointer **)(parameter2 + 0x18) = AICombatGuard_Stand;
  *(CodePointer **)(parameter2 + 0x20) = AICombat_End;
  *(uint32_t *)(parameter1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0x3dd4) = *(uint32_t *)(parameter1 + 0x3d44);
  *(uint32_t *)(parameter1 + 0x3dd8) = 0xffffffff;
  pointerValue2 = *(int32_t **)**(uint32_t **)(integerValue1 + 8);
  pointerValue6 = (int32_t *)**(uint32_t **)(integerValue1 + 8);
  if (pointerValue2 != (int32_t *)0x0) {
    while ((pointerValue4 = pointerValue2, (int32_t *)pointerValue6[0xb] == (int32_t *)0x0 ||
           (integerValue3 = *(int32_t *)pointerValue6[0xb], integerValue3 == 0))) {
      pointerValue2 = (int32_t *)*pointerValue4;
      pointerValue6 = pointerValue4;
      if (pointerValue2 == (int32_t *)0x0) {
        *(uint32_t *)(integerValue1 + 8) = 0;
        *(uint32_t *)(integerValue1 + 0x20) = 0;
        return;
      }
    }
    unsignedValue5 = AITarget_Add(parameter1,integerValue3);
    *(uint32_t *)(parameter1 + 0x3aa8) = unsignedValue5;
  }
  *(uint32_t *)(integerValue1 + 8) = 0;
  *(uint32_t *)(integerValue1 + 0x20) = 0;
  return;
}
