/*
 * Project I.G.I. (2000) - decompiled function 00431AE0
 *
 * Name      : Heli_Delete
 * Module    : vehicle
 * Signature : void Heli_Delete(Heli * h)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_Delete(Heli * h)
{
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((h)))));
  uint32_t world;

  Vehicle_Free(((Vehicle *)igi_ptr((uintptr_t)((handle)))));
  world = Game_GetWorld(handle);
  DynCube_Remove(world);
  world = Game_GetTaskList3();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((world)))))))), ((void *)igi_ptr((uintptr_t)(((void *)0)))));
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 0x748)))))))));
  Heli_StopSound(((Heli *)igi_ptr((uintptr_t)((handle)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((handle + 0x758)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((handle + 0x7a8)))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((handle + 0x7f8)))));
  world = Game_GetTaskList4();
  QTaskList_Remove(((QTaskList *)igi_ptr((uintptr_t)((((QTaskList *)igi_ptr((uintptr_t)((world)))))))), ((void *)igi_ptr((uintptr_t)(((void *)0)))));
  AIDetection_RemoveRefs(((AIDetection *)igi_ptr((uintptr_t)((handle + 0x8c0)))));
  return;

}
