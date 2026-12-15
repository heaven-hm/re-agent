/*
 * Project I.G.I. (2000) - decompiled function 00443C80
 *
 * Name      : Terminal_CheckUse
 * Module    : terminal
 * Signature : uint32_t Terminal_CheckUse(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

uint32_t Terminal_CheckUse(int32_t arg1, int32_t arg2)
{
  float fVal1;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(char *)(arg1 + 0x240) != '\0') {
    Model_GetPoint(&stackD_30,arg1,1);
    stackD_30 = stackD_30 + *(double *)(arg1 + 0x20);
    stackD_28 = stackD_28 + *(double *)(arg1 + 0x28);
    stackD_20 = stackD_20 + *(double *)(arg1 + 0x30);
    stackD_18 = *(double *)(arg2 + 8) - stackD_30;
    stackD_10 = *(double *)(arg2 + 0x10) - stackD_28;
    stackD_8 = *(double *)(arg2 + 0x18) - stackD_20;
    fVal1 = *(float *)(arg1 + 0x70) * (float)stackD_18 +
            *(float *)(arg1 + 0x7c) * (float)stackD_10 +
            *(float *)(arg1 + 0x88) * (float)stackD_8;
    if (0.0 < *(float *)(arg1 + 0x74) * (float)stackD_18 +
              *(float *)(arg1 + 0x80) * (float)stackD_10 +
              *(float *)(arg1 + 0x8c) * (float)stackD_8) {
      if (fVal1 < 0.0) {
        fVal1 = -fVal1;
      }
      if (fVal1 < 3072.0) {
        UseQuery_Consider(arg2,arg1,&stackD_30);
        return;
      }
    }
  }
  return;
}
