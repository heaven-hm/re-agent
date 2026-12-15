/*
 * Project I.G.I. (2000) - decompiled function 00446B50
 *
 * Name      : Door_CheckUse
 * Module    : world
 * Signature : uint32_t Door_CheckUse(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_CheckUse(int32_t arg1, int32_t arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  char cVal4;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  double stackD_20;
  double stackD_10;
  double stackD_8;

  cVal4 = Door_IsLocked(arg1);
  if (cVal4 != '\0') {
    cVal4 = Door_IsLocked(arg1);
    if (cVal4 == '\0') {
      return;
    }
    cVal4 = Door_IsPickable(arg1);
    if (cVal4 == '\0') {
      return;
    }
  }
  Model_GetPoint(&stackD_48,arg1,0);
  stackD_48 = stackD_48 + *(double *)(arg1 + 0x20);
  stackD_40 = stackD_40 + *(double *)(arg1 + 0x28);
  stackD_38 = stackD_38 + *(double *)(arg1 + 0x30);
  dVal1 = *(double *)(arg2 + 8) - stackD_48;
  dVal3 = *(double *)(arg2 + 0x10) - stackD_40;
  dVal2 = *(double *)(arg2 + 0x18) - stackD_38;
  stackD_30 = (double)*(float *)(arg1 + 0x70) * dVal1 +
              (double)*(float *)(arg1 + 0x88) * dVal2 +
              (double)*(float *)(arg1 + 0x7c) * dVal3;
  stackD_20 = (double)*(float *)(arg1 + 0x78) * dVal1 +
              (double)*(float *)(arg1 + 0x90) * dVal2 +
              (double)*(float *)(arg1 + 0x84) * dVal3;
  if ((((-4096.0 < stackD_30) && (stackD_30 < 1843.2)) && (-4096.0 < stackD_20)) &&
     (stackD_20 < 4096.0)) {
    UseQuery_Consider(arg2,arg1,&stackD_48);
    stackD_10 = (double)(*(float *)(arg1 + 0x7c) * (float)stackD_30 +
                        *(float *)(arg1 + 0x84) * (float)stackD_20);
    stackD_8 = (double)(*(float *)(arg1 + 0x88) * (float)stackD_30 +
                       *(float *)(arg1 + 0x90) * (float)stackD_20);
    stackD_48 = (double)(*(float *)(arg1 + 0x70) * (float)stackD_30 +
                         *(float *)(arg1 + 0x78) * (float)stackD_20 + (float)stackD_48);
    stackD_40 = stackD_10 + stackD_40;
    stackD_38 = stackD_8 + stackD_38;
    UseQuery_Consider(arg2,arg1,&stackD_48);
  }
  return;
}
