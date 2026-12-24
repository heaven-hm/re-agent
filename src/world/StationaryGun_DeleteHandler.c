/*
 * Project I.G.I. (2000) - decompiled function 00474960
 *
 * Name      : StationaryGun_DeleteHandler
 * Module    : world
 * Signature : void StationaryGun_DeleteHandler(StatGun * statGun)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void StationaryGun_DeleteHandler(StatGun * statGun)
{
  rt_native_method_enter(0x00474960u, "StationaryGun_DeleteHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statGun))))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((statGun)))));
  uint32_t taskList0;

  taskList0 = Game_GetTaskList0();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((taskList0)))))))), ((void *)igi_ptr((uintptr_t)((statGun)))));
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((object + 0x68)))),object);
  return;

}
