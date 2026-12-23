/*
 * Project I.G.I. (2000) - decompiled function 004F50E0
 *
 * Name      : CutScene_DeleteHandler
 * Module    : cutscene
 * Signature : void CutScene_DeleteHandler(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_DeleteHandler(CutScene * cutScene)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cutScene));
  int32_t deactivateEvent;

  deactivateEvent = Task_GetId((Task *)(uintptr_t)(count));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(count + 0x1c)])(count);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(count + 0x7c));
  VarString_Free((VarString *)(uintptr_t)(count + 0xcc));
  VarString_Free((VarString *)(uintptr_t)(count + 0x11c));
  VarString_Free((VarString *)(uintptr_t)(count + 0x16c));
  VarString_Free((VarString *)(uintptr_t)(count + 0x1bc));
  if (*(int32_t *)(count + 0x25c) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x25c)));
    *(uint32_t *)(count + 0x25c) = 0;
  }
  if (*(int32_t *)(count + 0x264) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x264)));
    *(uint32_t *)(count + 0x264) = 0;
  }
  if (*(int32_t *)(count + 0x268) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x268)));
    *(uint32_t *)(count + 0x268) = 0;
  }
  if (*(int32_t *)(count + 0x260) != 0) {
    Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x260)));
    *(uint32_t *)(count + 0x260) = 0;
  }
  return;

}
