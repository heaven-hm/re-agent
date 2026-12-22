/*
 * Project I.G.I. (2000) - decompiled function 004788D0
 *
 * Name      : Gun_RemoveFromWorld
 * Module    : weapon
 * Signature : void Gun_RemoveFromWorld(Gun * gun)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_RemoveFromWorld(Gun * gun)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint32_t world;

  if (*((char *)igi_ptr((uintptr_t)((group + 0xf0)))) != '\0') {
    world = Game_GetWorld(group);
    DynCube_Remove(world);
    *((uint8_t *)igi_ptr((uintptr_t)((group + 0xf0)))) = 0;
  }
  return;

}
