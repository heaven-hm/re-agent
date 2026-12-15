/*
 * Project I.G.I. (2000) - decompiled function 0050AA70
 *
 * Name      : D3DTex_FindFormat
 * Module    : core
 * Signature : uint32_t D3DTex_FindFormat(int32_t *arg1, uint32_t arg2, uint32_t arg3, double arg4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_FindFormat(int32_t *arg1, uint32_t arg2, uint32_t arg3, double arg4)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;

  ptrVal3 = (int32_t *)0x0;
  if ((arg4 <= 0.2) || ((arg3 & 0x20000000) != 0)) {
    if ((arg4 <= 0.0) || ((arg3 & 0x20000000) != 0)) {
      iVal2 = -1;
      if (0 < globalData_00a7cebc) {
        ptrVal1 = &globalData_00a7c180;
        iVal4 = globalData_00a7cebc;
        do {
          if (iVal2 < *ptrVal1) {
            ptrVal3 = ptrVal1 + -0x10;
            iVal2 = *ptrVal1;
          }
          ptrVal1 = ptrVal1 + 0x11;
          iVal4 = iVal4 + -1;
        } while (iVal4 != 0);
      }
    }
    else {
      iVal2 = -1;
      if (0 < globalData_00a7cebc) {
        ptrVal1 = &globalData_00a7c180;
        iVal4 = globalData_00a7cebc;
        do {
          if ((iVal2 < *ptrVal1) && (ptrVal1[-4] != 0)) {
            ptrVal3 = ptrVal1 + -0x10;
            iVal2 = *ptrVal1;
          }
          ptrVal1 = ptrVal1 + 0x11;
          iVal4 = iVal4 + -1;
        } while (iVal4 != 0);
        for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
          *arg1 = *ptrVal3;
          ptrVal3 = ptrVal3 + 1;
          arg1 = arg1 + 1;
        }
        return;
      }
    }
  }
  else {
    iVal2 = -1;
    if (0 < globalData_00a7cebc) {
      ptrVal1 = &globalData_00a7c170;
      iVal4 = globalData_00a7cebc;
      do {
        if (iVal2 < *ptrVal1) {
          ptrVal3 = ptrVal1 + -0xc;
          iVal2 = *ptrVal1;
        }
        ptrVal1 = ptrVal1 + 0x11;
        iVal4 = iVal4 + -1;
      } while (iVal4 != 0);
      for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
        *arg1 = *ptrVal3;
        ptrVal3 = ptrVal3 + 1;
        arg1 = arg1 + 1;
      }
      return;
    }
  }
  for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *ptrVal3;
    ptrVal3 = ptrVal3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
