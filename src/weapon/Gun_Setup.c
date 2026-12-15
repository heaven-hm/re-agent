/*
 * Project I.G.I. (2000) - decompiled function 00478840
 *
 * Name      : Gun_Setup
 * Module    : weapon
 * Signature : void Gun_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_Setup(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  unsignedValue3 = Qtask_GetList(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue3);
  Gun_RemoveFromWorld(parameter1);
  if (**(int32_t **)(parameter1 + 0x130) != 0) {
    GunShot_Release(**(int32_t **)(parameter1 + 0x130),1);
  }
  Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x130));
  pointerValue1 = *(int32_t **)(parameter1 + 0x194);
  if (pointerValue1 != (int32_t *)0x0) {
    integerValue2 = *pointerValue1;
    Qtask_UpdateList(pointerValue1);
    if (integerValue2 != 0) {
      QTask_FindType(integerValue2);
    }
  }
  if (*(int32_t *)(parameter1 + 400) != 0) {
    Qtask_UpdateList(*(int32_t *)(parameter1 + 400));
  }
  QTask_FindType(*(uint32_t *)(parameter1 + 0xe8));
  return;
}
