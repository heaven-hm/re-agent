/*
 * Project I.G.I. (2000) - decompiled function 0050E0D0
 *
 * Name      : D3DQVertex_Strip
 * Module    : core
 * Signature : uint32_t D3DQVertex_Strip(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DQVertex_Strip(int32_t *arg1)
{
  float * fPtr1;
  float * fPtr2;
  float fVal3;
  float fVal4;
  uint8_t bVal5;
  int32_t iVal6;
  float * fPtr7;

  bVal5 = 0;
  iVal6 = arg1[3];
  if (0 < iVal6) {
    fPtr7 = (float *)arg1[4];
    do {
      fVal3 = *fPtr7;
      fPtr1 = fPtr7 + 1;
      fVal4 = *fPtr7;
      fPtr2 = fPtr7 + 1;
      fPtr7 = fPtr7 + 9;
      bVal5 = bVal5 | (((globalData_00bcabdc + 1.0 < *fPtr2) * '\x02' | globalData_00bcabd8 + 1.0 < fVal4) << 1 |
                      *fPtr1 < globalData_00bcabd4) << 1 | fVal3 < globalData_00bcabd0;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
  }
  if (*arg1 == 0) {
    if (arg1[3] < 3) {
      if (bVal5 != 0) {
        if ((arg1[1] & 0x60000U) == 0) {
          *(uint32_t *)(arg1[4] + 8) = 0x3f800000;
          *(uint32_t *)(arg1[4] + 0x2c) = 0x3f800000;
        }
        D3DQVertex_ClipRect(arg1);
        return;
      }
    }
    else if (bVal5 != 0) {
      D3DQVertex_ClipStrip(arg1);
      return;
    }
  }
  else if (bVal5 != 0) {
    D3DQVertex_ClipLines(arg1);
    return;
  }
  D3DQVertex_Emit(arg1);
  return;
}
