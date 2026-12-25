/*
 * Project I.G.I. (2000) - decompiled function 004784F0
 *
 * Name      : GunCasing_DeleteHandler
 * Module    : weapon
 * Signature : void GunCasing_DeleteHandler(GunCasing * gunCasing)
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

void GunCasing_DeleteHandler(GunCasing * gunCasing)
{
  rt_native_method_enter(0x004784F0u, "GunCasing_DeleteHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(gunCasing)));
  uint32_t count = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunCasing)))));
  uint32_t world;

  world = Game_GetWorld();
  DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((((Terrain *)igi_ptr((uintptr_t)((world)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((gunCasing)))), (int)((int)0));
  return;

}
