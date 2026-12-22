/*
 * Project I.G.I. (2000) - decompiled function 00478290
 *
 * Name      : GunCasing_CreateHandler
 * Module    : weapon
 * Signature : void GunCasing_CreateHandler(GunCasing * gunCasing)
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

void GunCasing_CreateHandler(GunCasing * gunCasing)
{
  int32_t count = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunCasing)))));
  uint32_t world;

  world = Game_GetWorld(count,0);
  RigidDynCubeObj_Init(world);
  *((uint32_t *)igi_ptr((uintptr_t)((count + 0xec)))) = 0;
  world = Game_GetWorld(count,0);
  DynCube_ListAdd(((Terrain *)igi_ptr((uintptr_t)((((Terrain *)igi_ptr((uintptr_t)((world)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((gunCasing)))), (int)((int)0));
  return;

}
