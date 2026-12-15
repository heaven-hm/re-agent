/*
 * Project I.G.I. (2000) - decompiled function 00452B80
 *
 * Name      : NodeGrid_Stamp
 * Module    : nodegrid
 * Signature : uint32_t NodeGrid_Stamp(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "nodegrid.h"

uint32_t NodeGrid_Stamp(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;

  ptrVal4 = &globalData_0053caa0;
  do {
    iVal2 = ptrVal4[-2] + arg2;
    iVal3 = ptrVal4[-1] + arg3;
    if ((((-1 < iVal2) && (iVal2 < *(int32_t *)(arg1 + 0x14))) && (-1 < iVal3)) &&
       (iVal3 < *(int32_t *)(arg1 + 0x18))) {
      ptrVal1 = (int32_t *)(arg1 + 0x20 + (iVal3 + iVal2 * 0x14) * 4);
      if (arg4 == '\0') {
        *ptrVal1 = *ptrVal1 - *ptrVal4;
      }
      else {
        *ptrVal1 = *ptrVal1 + *ptrVal4;
      }
    }
    ptrVal4 = ptrVal4 + 3;
  } while ((int32_t)ptrVal4 < 0x53cbcc);
  return;
}
