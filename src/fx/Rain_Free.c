/*
 * Project I.G.I. (2000) - decompiled function 00498A70
 *
 * Name      : Rain_Free
 * Module    : fx
 * Signature : uint32_t Rain_Free(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Rain_Free(int32_t param1)
{
  globalData_006e5bd0 = 0;
  (**(CodePointer **)(**(int32_t **)(param1 + 0x56cc) + 8))(*(int32_t **)(param1 + 0x56cc));
  DynCube_ListRemove((Terrain *)(uintptr_t)(param1), (DynCubeObj *)(uintptr_t)(param1), (int)(0));
  Task_Delete((Task *)(uintptr_t)(param1));
  return 0;
}
