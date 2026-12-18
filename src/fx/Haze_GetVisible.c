/*
 * Project I.G.I. (2000) - decompiled function 004DA180
 *
 * Name      : Haze_GetVisible
 * Module    : fx
 * Signature : void Haze_GetVisible(HazeLayer *** hazeLayerPtrPtr, int * intPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Haze_GetVisible(HazeLayer *** hazeLayerPtrPtr, int * intPtr)
{
  uint32_t * list = (uint32_t *)igi_ptr((uintptr_t)(hazeLayerPtrPtr));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  intValue1 = globalData_00a5e300 * 4;
  *list = &globalData_00a546bc + intValue1;
  uintPtr3 = &globalData_00a54694;
  uintPtr4 = (uint32_t *)(&globalData_00a546bc + intValue1);
  for (intValue2 = globalData_00a5e2fc; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *count = globalData_00a5e2fc;
  globalData_00a5e300 = globalData_00a5e300 + globalData_00a5e2fc;
  return;

}
