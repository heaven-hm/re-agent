/*
 * Project I.G.I. (2000) - decompiled function 00431AE0
 *
 * Name      : Heli_Delete
 * Module    : vehicle
 * Signature : uint32_t Heli_Delete(int32_t handle)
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

uint32_t Heli_Delete(int32_t handle)
{
  uint32_t world;

  Vehicle_Free(handle);
  world = Game_GetWorld(handle);
  DynCube_Remove(world);
  world = Game_GetTaskList3(handle);
  QTaskList_Remove(world);
  QTaskList_Free(*((uint32_t *)igi_ptr((uintptr_t)((handle + 0x748)))));
  Heli_StopSound(handle);
  VarString_Free(handle + 0x758);
  VarString_Free(handle + 0x7a8);
  VarString_Free(handle + 0x7f8);
  world = Game_GetTaskList4(handle);
  QTaskList_Remove(world);
  AIDetection_RemoveRefs(handle + 0x8c0);
  return 0;
}
