/*
 * Project I.G.I. (2000) - decompiled function 0042EC30
 *
 * Name      : Car_ApplyWheelDrop
 * Module    : vehicle
 * Signature : uint32_t Car_ApplyWheelDrop(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_ApplyWheelDrop(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;

  if (*(int32_t *)(arg1 + 0x1b4) != 0) {
    iVal1 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
    iVal3 = 0;
    if (0 < *(int32_t *)(iVal1 + 0x118)) {
      ptrVal4 = (int32_t *)(iVal1 + 0x124);
      do {
        iVal2 = *ptrVal4;
        if (-1 < iVal2) {
          *(float *)(arg1 + iVal2 * 0x38 + 0x1d0) =
               *(float *)(arg1 + 0x1d0 + iVal2 * 0x38) - *(float *)(iVal1 + 0x25c);
        }
        iVal3 = iVal3 + 1;
        ptrVal4 = ptrVal4 + 5;
      } while (iVal3 < *(int32_t *)(iVal1 + 0x118));
    }
  }
  return;
}
