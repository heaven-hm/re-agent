/*
 * Project I.G.I. (2000) - decompiled function 00428CA0
 *
 * Name      : Missile_DeleteHandler
 * Module    : vehicle
 * Signature : void Missile_DeleteHandler(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_DeleteHandler(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((missile)))));
  uint32_t world;

  Vehicle_Free((Vehicle *)(uintptr_t)(matrix));
  if (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x858)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x858))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x85c)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x85c))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x860)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x860))))));
  }
  world = Game_GetWorld(matrix);
  DynCube_Remove(world);
  return;

}
