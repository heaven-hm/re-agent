/*
 * Project I.G.I. (2000) - decompiled function 00443C80
 *
 * Name      : Terminal_CheckUse
 * Module    : terminal
 * Signature : void Terminal_CheckUse(int32_t parameter1,int32_t parameter2)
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

void Terminal_CheckUse(int32_t parameter1,int32_t parameter2)
{
  float floatValue1;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  if (*(char *)(parameter1 + 0x240) != '\0') {
    WeaponType_UpdateAnim(&stackDoubleValue_30,parameter1,1);
    stackDoubleValue_30 = stackDoubleValue_30 + *(double *)(parameter1 + 0x20);
    stackDoubleValue_28 = stackDoubleValue_28 + *(double *)(parameter1 + 0x28);
    stackDoubleValue_20 = stackDoubleValue_20 + *(double *)(parameter1 + 0x30);
    stackDoubleValue_18 = *(double *)(parameter2 + 8) - stackDoubleValue_30;
    stackDoubleValue_10 = *(double *)(parameter2 + 0x10) - stackDoubleValue_28;
    stackDoubleValue_8 = *(double *)(parameter2 + 0x18) - stackDoubleValue_20;
    floatValue1 = *(float *)(parameter1 + 0x70) * (float)stackDoubleValue_18 +
            *(float *)(parameter1 + 0x7c) * (float)stackDoubleValue_10 +
            *(float *)(parameter1 + 0x88) * (float)stackDoubleValue_8;
    if (0.0 < *(float *)(parameter1 + 0x74) * (float)stackDoubleValue_18 +
              *(float *)(parameter1 + 0x80) * (float)stackDoubleValue_10 +
              *(float *)(parameter1 + 0x8c) * (float)stackDoubleValue_8) {
      if (floatValue1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      if (floatValue1 < 3072.0) {
        UseQuery_Consider(parameter2,parameter1,&stackDoubleValue_30);
        return;
      }
    }
  }
  return;
}
