/*
 * Project I.G.I. (2000) - decompiled function 00476E50
 *
 * Name      : Grenade_DeleteHandler
 * Module    : weapon
 * Signature : void Grenade_DeleteHandler(Grenade * grenade)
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

void Grenade_DeleteHandler(Grenade * grenade)
{
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grenade)))));
  uint32_t world;

  if (*((int32_t *)igi_ptr((uintptr_t)((group + 0x72c)))) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((group + 0x72c))))));
    *((uint32_t *)igi_ptr((uintptr_t)((group + 0x72c)))) = 0;
  }
  PhysicsObj_Free((PhysObj *)(uintptr_t)(group));
  world = Game_GetWorld(group);
  DynCube_Remove(world);
  world = Game_GetCutsceneList();
  QTaskList_Remove((QTaskList *)(uintptr_t)((QTaskList *)(world)), (void *)(uintptr_t)((void *)0));
  return;

}
