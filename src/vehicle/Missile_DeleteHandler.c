/*
 * Project I.G.I. (2000) - decompiled function 00428CA0
 *
 * Name      : Missile_DeleteHandler
 * Module    : vehicle
 * Signature : uint32_t Missile_DeleteHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_DeleteHandler(int32_t arg1)
{
  uint32_t uVal1;

  Vehicle_Free(arg1);
  if (*(int32_t *)(arg1 + 0x858) != 0) {
    TaskRef_Remove(*(int32_t *)(arg1 + 0x858));
  }
  if (*(int32_t *)(arg1 + 0x85c) != 0) {
    TaskRef_Remove(*(int32_t *)(arg1 + 0x85c));
  }
  if (*(int32_t *)(arg1 + 0x860) != 0) {
    TaskRef_Remove(*(int32_t *)(arg1 + 0x860));
  }
  uVal1 = Game_GetWorld(arg1);
  DynCube_Remove(uVal1);
  return;
}
