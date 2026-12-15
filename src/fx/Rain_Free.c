/*
 * Project I.G.I. (2000) - decompiled function 00498A70
 *
 * Name      : Rain_Free
 * Module    : fx
 * Signature : void Rain_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Rain_Free(int32_t parameter1)
{
  globalData_006e5bd0 = 0;
  (**(CodePointer **)(**(int32_t **)(parameter1 + 0x56cc) + 8))(*(int32_t **)(parameter1 + 0x56cc));
  DynCube_ListRemove(parameter1,parameter1,0);
  QTask_FindType(parameter1);
  return;
}
