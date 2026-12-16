/*
 * Project I.G.I. (2000) - decompiled function 00445730
 *
 * Name      : Switch_OnEvent
 * Module    : world
 * Signature : uint32_t Switch_OnEvent(int32_t param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Switch_OnEvent(int32_t param1, int32_t param2)
{
  float floatValue1;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(param1 + 0x1c2) == '\0') {
    Model_GetPoint((int *)(uintptr_t)(&stackDouble_30), (ModelTask *)(uintptr_t)(param1), (int)(0));
    stackDouble_30 = stackDouble_30 + *(double *)(param1 + 0x20);
    stackDouble_28 = stackDouble_28 + *(double *)(param1 + 0x28);
    stackDouble_20 = stackDouble_20 + *(double *)(param1 + 0x30);
    stackDouble_18 = *(double *)(param2 + 8) - stackDouble_30;
    stackDouble_10 = *(double *)(param2 + 0x10) - stackDouble_28;
    stackDouble_8 = *(double *)(param2 + 0x18) - stackDouble_20;
    floatValue1 = *(float *)(param1 + 0x70) * (float)stackDouble_18 +
            *(float *)(param1 + 0x7c) * (float)stackDouble_10 +
            *(float *)(param1 + 0x88) * (float)stackDouble_8;
    if (0.0 < *(float *)(param1 + 0x74) * (float)stackDouble_18 +
              *(float *)(param1 + 0x80) * (float)stackDouble_10 +
              *(float *)(param1 + 0x8c) * (float)stackDouble_8) {
      if (floatValue1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      if (floatValue1 < 3072.0) {
        UseQuery_Consider(param2,param1,&stackDouble_30);
        return 0;
      }
    }
  }
  return 0;
}
