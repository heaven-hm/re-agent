/*
 * Project I.G.I. (2000) - decompiled function 0042A100
 *
 * Name      : Train_DeleteHandler
 * Module    : vehicle
 * Signature : void Train_DeleteHandler(Train * train)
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

void Train_DeleteHandler(Train * train)
{
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((train)))));
  int32_t * ptrVal1;
  uint32_t world;

  Vehicle_Free(((Vehicle *)igi_ptr((uintptr_t)((task)))));
  if (*((int16_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x14)))) + 0x1c)))) == globalData_0057bcb8) {
    ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x14)))) + 0x778))));
    *ptrVal1 = *ptrVal1 + -1;
  }
  VarString_Free(((VarString *)igi_ptr((uintptr_t)((task + 0x890)))));
  world = Game_GetWorld(task);
  DynCube_Remove(world);
  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x884)))))))));
  return;

}
