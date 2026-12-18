/*
 * Project I.G.I. (2000) - decompiled function 004B7100
 *
 * Name      : SortRender_Flush
 * Module    : sortrender
 * Signature : void SortRender_Flush(SortTask * sortTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Flush(SortTask * sortTask)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(sortTask));
  int32_t * ptrVal1;
  int32_t intValue2;
  int32_t * ptrVal3;

  ptrVal1 = *(int32_t **)(task + 0xc);
  if (*ptrVal1 == 0) {
    globalData_00a43e54 = 0;
    return;
  }
  ptrVal3 = ptrVal1 + 2;
  SortRender_Sort((SortItem *)(uintptr_t)(ptrVal3), (int)(*ptrVal1));
  intValue2 = 0;
  if (0 < *ptrVal1) {
    do {
      (*(CodePointer *)*ptrVal3)(ptrVal3[1]);
      intValue2 = intValue2 + 1;
      ptrVal3 = ptrVal3 + 3;
    } while (intValue2 < *ptrVal1);
  }
  *ptrVal1 = 0;
  globalData_00a43e54 = 0;
  return;

}
