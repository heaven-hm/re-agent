/*
 * Project I.G.I. (2000) - decompiled function 00478840
 *
 * Name      : Gun_Setup
 * Module    : weapon
 * Signature : uint32_t Gun_Setup(int32_t arg1)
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

uint32_t Gun_Setup(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;

  uVal3 = Camera_GetListeners(arg1);
  QTaskList_Remove(uVal3);
  Gun_RemoveFromWorld(arg1);
  if (**(int32_t **)(arg1 + 0x130) != 0) {
    GunShot_Release(**(int32_t **)(arg1 + 0x130),1);
  }
  TaskRef_Remove(*(uint32_t *)(arg1 + 0x130));
  ptrVal1 = *(int32_t **)(arg1 + 0x194);
  if (ptrVal1 != (int32_t *)0x0) {
    iVal2 = *ptrVal1;
    TaskRef_Remove(ptrVal1);
    if (iVal2 != 0) {
      QTask_FindType(iVal2);
    }
  }
  if (*(int32_t *)(arg1 + 400) != 0) {
    TaskRef_Remove(*(int32_t *)(arg1 + 400));
  }
  QTask_FindType(*(uint32_t *)(arg1 + 0xe8));
  return;
}
