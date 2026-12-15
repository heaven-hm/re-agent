/*
 * Project I.G.I. (2000) - decompiled function 0042A100
 *
 * Name      : Train_DeleteHandler
 * Module    : vehicle
 * Signature : uint32_t Train_DeleteHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Train_DeleteHandler(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;

  Vehicle_Free(arg1);
  if (*(int16_t *)(*(int32_t *)(arg1 + 0x14) + 0x1c) == globalData_0057bcb8) {
    ptrVal1 = (int32_t *)(*(int32_t *)(arg1 + 0x14) + 0x778);
    *ptrVal1 = *ptrVal1 + -1;
  }
  VarString_Free(arg1 + 0x890);
  uVal2 = Game_GetWorld(arg1);
  DynCube_Remove(uVal2);
  QTaskList_Free(*(uint32_t *)(arg1 + 0x884));
  return;
}
