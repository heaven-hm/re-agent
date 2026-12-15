/*
 * Project I.G.I. (2000) - decompiled function 00475DF0
 *
 * Name      : Mine_ProximityHandler
 * Module    : object
 * Signature : uint32_t Mine_ProximityHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t Mine_ProximityHandler(int32_t arg1, int32_t arg2)
{
  float fVal1;
  uint32_t uVal2;
  int32_t iVal3;
  double * dPtr4;
  double * dPtr5;
  long double fVal6;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  if (*(char *)(arg1 + 0x249) == '\0') {
    stackD_30 = *(double *)(arg2 + 8) - *(double *)(arg1 + 0x20);
    stackD_28 = *(double *)(arg2 + 0x10) - *(double *)(arg1 + 0x28);
    stackD_20 = *(double *)(arg2 + 0x18) - *(double *)(arg1 + 0x30);
    fVal6 = (long double)Vec3d_Length(&stackD_30);
    if (fVal6 - (long double)*(float *)(arg2 + 0x20) <
        (long double)*(float *)(arg1 + 0x244) * (long double)4096.0) {
      stackD_18 = (double)(*(float *)(arg1 + 0x70) * (float)stackD_30 +
                          *(float *)(arg1 + 0x7c) * (float)stackD_28 +
                          *(float *)(arg1 + 0x88) * (float)stackD_20);
      fVal1 = *(float *)(arg1 + 0x74) * (float)stackD_30 +
              *(float *)(arg1 + 0x80) * (float)stackD_28 +
              *(float *)(arg1 + 0x8c) * (float)stackD_20;
      stackD_10 = (double)fVal1;
      stackD_8 = (double)(*(float *)(arg1 + 0x78) * (float)stackD_30 +
                         *(float *)(arg1 + 0x84) * (float)stackD_28 +
                         *(float *)(arg1 + 0x90) * (float)stackD_20);
      dPtr4 = &stackD_18;
      dPtr5 = &stackD_30;
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(uint32_t *)dPtr5 = *(uint32_t *)dPtr4;
        dPtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr4 + 4));
        dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
      }
      if (((0.0 < fVal1) && (*(int32_t *)(arg1 + 0x238) == 0)) &&
         (*(char *)(arg1 + 0x248) == '\0')) {
        uVal2 = Level_GetDynamic(string_proxy_arm_00540648);
        iVal3 = Sound_Play(uVal2);
        if (iVal3 != 0) {
          Sound_SetPos(iVal3,(double *)(arg1 + 0x20));
        }
        *(uint8_t *)(arg1 + 0x248) = 1;
      }
    }
  }
  return;
}
