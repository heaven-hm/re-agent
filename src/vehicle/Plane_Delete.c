/*
 * Project I.G.I. (2000) - decompiled function 00433790
 *
 * Name      : Plane_Delete
 * Module    : vehicle
 * Signature : void Plane_Delete(Plane * plane)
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

void Plane_Delete(Plane * plane)
{
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((plane)))));
  uint32_t world;

  Vehicle_Free(((Vehicle *)igi_ptr((uintptr_t)((param)))));
  world = Game_GetWorld(param);
  DynCube_Remove(world);
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((param + 0x828)))))))));
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((param + 0x838)))));
  Plane_StopSound(((Plane *)igi_ptr((uintptr_t)((param)))));
  return;

}
