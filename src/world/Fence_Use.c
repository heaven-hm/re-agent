/*
 * Project I.G.I. (2000) - decompiled function 004400C0
 *
 * Name      : Fence_Use
 * Module    : world
 * Signature : uint32_t Fence_Use(int32_t arg1, int32_t arg2)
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

uint32_t Fence_Use(int32_t arg1, int32_t arg2)
{
  double dVal1;
  double dVal2;
  double dVal3;
  long double fVal4;
  float stackF_48;
  float stackF_44;
  float stackF_40;
  uint32_t stackU_3c;
  uint32_t stackU_38;
  uint32_t stackU_34;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackD_18;
  double stackD_10;

  if (*(char *)(arg1 + 0x11c) == '\0') {
    dVal1 = *(double *)(arg2 + 8) - *(double *)(arg1 + 0x20);
    dVal3 = *(double *)(arg2 + 0x10) - *(double *)(arg1 + 0x28);
    dVal2 = *(double *)(arg2 + 0x18) - *(double *)(arg1 + 0x30);
    stackD_18 = (double)*(float *)(arg1 + 0x70) * dVal1 +
                (double)*(float *)(arg1 + 0x7c) * dVal3 +
                (double)*(float *)(arg1 + 0x88) * dVal2;
    stackD_10 = (double)*(float *)(arg1 + 0x74) * dVal1 +
                (double)*(float *)(arg1 + 0x8c) * dVal2 +
                (double)*(float *)(arg1 + 0x80) * dVal3;
    Model_GetLocalPoint(afStack_30,arg1,0);
    Model_GetLocalPoint(afStack_24,arg1,1);
    dVal1 = stackD_10;
    if (stackD_10 < 0.0) {
      dVal1 = -stackD_10;
    }
    if (((dVal1 < *(double *)(arg2 + 0x78)) && (afStack_30[0] < (float)stackD_18)) &&
       ((float)stackD_18 < afStack_24[0])) {
      stackU_38 = *(uint32_t *)(arg2 + 0x30);
      stackU_3c = *(uint32_t *)(arg2 + 0x24);
      stackU_34 = *(uint32_t *)(arg2 + 0x3c);
      stackF_44 = *(float *)(arg1 + 0x80);
      stackF_48 = *(float *)(arg1 + 0x74);
      stackF_40 = *(float *)(arg1 + 0x8c);
      if (0.0 < stackD_10) {
        stackF_48 = -stackF_48;
        stackF_44 = -stackF_44;
        stackF_40 = -stackF_40;
      }
      fVal4 = (long double)Vec3_Angle(&stackU_3c,&stackF_48);
      if (fVal4 < (long double)1.0471976) {
        *(uint32_t *)(arg2 + 0x70) = 0;
        *(uint32_t *)(arg2 + 0x74) = 0;
        *(int32_t *)(arg2 + 0x80) = arg1;
      }
    }
  }
  return;
}
