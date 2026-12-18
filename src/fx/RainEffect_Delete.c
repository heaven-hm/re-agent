/*
 * Project I.G.I. (2000) - decompiled function 004369E0
 *
 * Name      : RainEffect_Delete
 * Module    : fx
 * Signature : void RainEffect_Delete(RainEffect * rainEffect)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Delete(RainEffect * rainEffect)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(rainEffect));
  uint32_t world;
  int32_t deactivateEvent;

  world = Game_GetWorld();
  Rain_Free(*(uint32_t *)(task + 0x20),world);
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(task));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(task + 0x1c)])(task);
    }
  }
  VarString_Free((VarString *)(uintptr_t)(task + 0x38));
  return;

}
