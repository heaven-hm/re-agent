/*
 * Project I.G.I. (2000) - decompiled function 00478840
 *
 * Name      : Gun_DeleteHandler
 * Module    : weapon
 * Signature : void Gun_DeleteHandler(Gun * gun)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_DeleteHandler(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(gun));
  int32_t * ptrVal1;
  int32_t intValue2;
  uint32_t listeners;

  listeners = Camera_GetListeners();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(listeners)), (void *)(uintptr_t)(gun));
  Gun_RemoveFromWorld((Gun *)(uintptr_t)(group));
  if (**(int32_t **)(group + 0x130) != 0) {
    GunShot_Release((GunShot *)(uintptr_t)(**(int32_t **)(group + 0x130)), (int)(1));
  }
  TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(group + 0x130)));
  ptrVal1 = *(int32_t **)(group + 0x194);
  if (ptrVal1 != (int32_t *)0x0) {
    intValue2 = *ptrVal1;
    TaskRef_Remove((Task **)(uintptr_t)(ptrVal1));
    if (intValue2 != 0) {
      Task_Delete((Task *)(uintptr_t)(intValue2));
    }
  }
  if (*(int32_t *)(group + 400) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*(int32_t *)(group + 400)));
  }
  Task_Delete((Task *)(uintptr_t)(*(uint32_t *)(group + 0xe8)));
  return;

}
