/*
 * Project I.G.I. (2000) - decompiled function 004B72E0
 *
 * Name      : SortRender_Add
 * Module    : sortrender
 * Signature : int32_t SortRender_Add(int32_t param1, int32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

int32_t SortRender_Add(int32_t param1, int32_t param2, int32_t param3)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  ptrVal1 = globalData_00a43e50;
  intValue2 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a43e50));
  (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a43e50)) = intValue2 + 1;
  ptrVal1 = ptrVal1 + intValue2 * 3 + 2;
  ptrVal1[1] = (int32_t)(&globalData_00943e4c + globalData_00a43e54);
  globalData_00a43e54 = globalData_00a43e54 + param2;
  *ptrVal1 = param1;
  ptrVal1[2] = param3;
  return ptrVal1[1];
}
