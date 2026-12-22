/*
 * Project I.G.I. (2000) - decompiled function 00508350
 *
 * Name      : EditCamera_Delete
 * Module    : editcamera
 * Signature : void EditCamera_Delete(EditCamera * editCamera)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Delete(EditCamera * editCamera)
{
  int32_t errorCode = (int32_t)igi_guest_addr((const void *)(editCamera));
  int32_t deactivateEvent;

  deactivateEvent = Task_GetId((Task *)(uintptr_t)(errorCode));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(errorCode + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(errorCode + 0x1c)])(errorCode);
    }
  }
  if (*(int32_t **)(errorCode + 0x9c) != (int32_t *)0x0) {
    deactivateEvent = **(int32_t **)(errorCode + 0x9c);
    if (deactivateEvent != 0) {
      Task_Delete((Task *)(uintptr_t)(deactivateEvent));
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(errorCode + 0x9c)));
  }
  if (*(int32_t **)(errorCode + 0xa0) != (int32_t *)0x0) {
    deactivateEvent = **(int32_t **)(errorCode + 0xa0);
    if (deactivateEvent != 0) {
      Task_Delete((Task *)(uintptr_t)(deactivateEvent));
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(errorCode + 0xa0)));
  }
  if (*(int32_t **)(errorCode + 0xa4) != (int32_t *)0x0) {
    deactivateEvent = **(int32_t **)(errorCode + 0xa4);
    if (deactivateEvent != 0) {
      Task_Delete((Task *)(uintptr_t)(deactivateEvent));
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(errorCode + 0xa4)));
  }
  return;

}
