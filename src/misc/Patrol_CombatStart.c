/*
 * Project I.G.I. (2000) - decompiled function 0048ABA0
 *
 * Name      : Patrol_CombatStart
 * Module    : misc
 * Signature : uint32_t Patrol_CombatStart(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Patrol_CombatStart(int32_t param1, int32_t param2)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  char crouching;
  int32_t * ptrVal5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  uint32_t * uintPtr8;

  intValue1 = *(int32_t *)(param2 + 0x28);
  uintPtr8 = (uint32_t *)(intValue1 + 8);
  crouching = Human_IsCrouching((Human *)(uintptr_t)(*(uint32_t *)(param1 + 0x14)));
  if (crouching == '\0') {
    crouching = HumanAI_InPose((HumanAI *)(uintptr_t)(param1), (int)(2));
    if (crouching == '\0') {
      *(CodePointer **)(param2 + 0x18) = AICombat_EnterStand;
    }
    else {
      *(uint32_t *)(param2 + 0x18) = 0x48c510;
    }
  }
  else {
    *(CodePointer **)(param2 + 0x18) = AICombat_EnterKneel;
  }
  *(CodePointer **)(param2 + 0x20) = AICombat_End;
  *(uint32_t *)(param1 + 0x3dd0) = 0xffffffff;
  *(uint32_t *)(param1 + 0x3dd4) = *(uint32_t *)(param1 + 0x3d44);
  *(uint32_t *)(param1 + 0x3dd8) = 0xffffffff;
  *(uint32_t *)(uintptr_t)(int64_t)((param1 + 0x3e64)) = 0;
  *(uint32_t *)(param1 + 0x3de8) = 0xffffffff;
  ptrVal2 = (int32_t *)**(int32_t **)*uintPtr8;
  ptrVal7 = *(int32_t **)*uintPtr8;
  if (ptrVal2 != (int32_t *)0x0) {
    while ((ptrVal5 = ptrVal2, (int32_t *)ptrVal7[0xb] == (int32_t *)0x0 ||
           (intValue3 = *(int32_t *)ptrVal7[0xb], intValue3 == 0))) {
      ptrVal2 = (int32_t *)*ptrVal5;
      ptrVal7 = ptrVal5;
      if (ptrVal2 == (int32_t *)0x0) {
        *(uint32_t *)(intValue1 + 0x20) = 0;
        *(uint32_t *)(intValue1 + 0x1c) = 0;
        *uintPtr8 = 0;
        return 0;
      }
    }
    uintValue6 = AITarget_Add((HumanAI *)(uintptr_t)(param1), (Task *)(uintptr_t)(intValue3));
    *(uint32_t *)(param1 + 0x3aa8) = uintValue6;
  }
  *(uint32_t *)(intValue1 + 0x20) = 0;
  *(uint32_t *)(intValue1 + 0x1c) = 0;
  *uintPtr8 = 0;
  return 0;
}
