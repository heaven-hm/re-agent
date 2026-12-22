/*
 * Project I.G.I. (2000) - decompiled function 0047C3D0
 *
 * Name      : GunShot_Delete
 * Module    : weapon
 * Signature : void GunShot_Delete(GunShot * gunShot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Delete(GunShot * gunShot)
{
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gunShot)))));
  uint32_t world;

  if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x6c)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((text + 0x6c))))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x6c)))) = 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x70)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((text + 0x70))))));
    *((uint32_t *)igi_ptr((uintptr_t)((text + 0x70)))) = 0;
  }
  world = Game_GetWorld(text,0);
  DynCube_ListRemove((Terrain *)(uintptr_t)((Terrain *)(world)), (DynCubeObj *)(uintptr_t)((DynCubeObj *)0), (int)((int)0));
  return;

}
