/*
 * Project I.G.I. (2000) - decompiled function 00478840
 *
 * Name      : Gun_DeleteHandler
 * Module    : weapon
 * Signature : uint32_t Gun_DeleteHandler(int32_t group)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t Gun_DeleteHandler(int32_t group)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t listeners;

  listeners = Camera_GetListeners(group);
  QTaskList_Remove(listeners);
  Gun_RemoveFromWorld(group);
  if (**(int32_t **)(group + 0x130) != 0) {
    GunShot_Release(**(int32_t **)(group + 0x130),1);
  }
  TaskRef_Remove(*(uint32_t *)(group + 0x130));
  ptrVal1 = *(int32_t **)(group + 0x194);
  if (ptrVal1 != (int32_t *)0x0) {
    intValue2 = *ptrVal1;
    TaskRef_Remove(ptrVal1);
    if (intValue2 != 0) {
      Task_Delete(intValue2);
    }
  }
  if (*(int32_t *)(group + 400) != 0) {
    TaskRef_Remove(*(int32_t *)(group + 400));
  }
  Task_Delete(*(uint32_t *)(group + 0xe8));
  return 0;
}
