/*
 * Project I.G.I. (2000) - decompiled function 00442070
 *
 * Name      : SCameraLens_Delete
 * Module    : scameralens
 * Signature : void SCameraLens_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;

  if (*(int32_t *)(parameter1 + 0x25c4) != 0) {
    Qtask_UpdateList(*(int32_t *)(parameter1 + 0x25c4));
    *(uint32_t *)(parameter1 + 0x25c4) = 0;
  }
  unsignedValue1 = Game_GetTaskList3(parameter1);
  DynObj_TryingToRemoveUnrigi(unsignedValue1);
  DynObj_TryingToRemoveUnrigi(globalData_0057c18c,parameter1);
  Sector_RemoveObject(parameter1);
  DynCube_Remove(*(uint32_t *)(parameter1 + 0x68),parameter1);
  AIDetection_RemoveRefs(parameter1 + 0x188);
  return;
}
