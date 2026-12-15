/*
 * Project I.G.I. (2000) - decompiled function 004B7100
 *
 * Name      : SortRender_Flush
 * Module    : sortrender
 * Signature : void SortRender_Flush(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Flush(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;

  pointerValue1 = *(int32_t **)(parameter1 + 0xc);
  if (*pointerValue1 == 0) {
    globalData_00a43e54 = 0;
    return;
  }
  pointerValue3 = pointerValue1 + 2;
  SortRender_Sort(pointerValue3,*pointerValue1);
  integerValue2 = 0;
  if (0 < *pointerValue1) {
    do {
      (*(CodePointer *)*pointerValue3)(pointerValue3[1]);
      integerValue2 = integerValue2 + 1;
      pointerValue3 = pointerValue3 + 3;
    } while (integerValue2 < *pointerValue1);
  }
  *pointerValue1 = 0;
  globalData_00a43e54 = 0;
  return;
}
