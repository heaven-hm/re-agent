/*
 * Project I.G.I. (2000) - decompiled function 0043FF70
 *
 * Name      : Fence_Touch
 * Module    : world
 * Signature : uint32_t Fence_Touch(int32_t arg1, int32_t *arg2)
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

uint32_t Fence_Touch(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  double dVal2;
  double dVal3;
  double dVal4;
  uint32_t uVal5;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal1 = *arg2;
  if (*(char *)(arg1 + 0x11c) != '\0') {
    dVal2 = *(double *)(arg2 + 2) - *(double *)(arg1 + 0x20);
    dVal4 = *(double *)(arg2 + 4) - *(double *)(arg1 + 0x28);
    dVal3 = *(double *)(arg2 + 6) - *(double *)(arg1 + 0x30);
    stackD_18 = (double)*(float *)(arg1 + 0x70) * dVal2 +
                (double)*(float *)(arg1 + 0x7c) * dVal4 +
                (double)*(float *)(arg1 + 0x88) * dVal3;
    stackD_10 = (double)*(float *)(arg1 + 0x74) * dVal2 +
                (double)*(float *)(arg1 + 0x80) * dVal4 +
                (double)*(float *)(arg1 + 0x8c) * dVal3;
    stackD_8 = (double)*(float *)(arg1 + 0x78) * dVal2 +
               (double)*(float *)(arg1 + 0x84) * dVal4 +
               (double)*(float *)(arg1 + 0x90) * dVal3;
    Model_GetLocalPoint(afStack_30,arg1,0);
    Model_GetLocalPoint(afStack_24,arg1,1);
    if ((afStack_30[0] - 1228.8 < (float)stackD_18) && ((float)stackD_18 < afStack_24[0] + 1228.8))
    {
      dVal2 = stackD_10;
      if (stackD_10 < 0.0) {
        dVal2 = -stackD_10;
      }
      if (((dVal2 < 1228.8) && (stackD_8 < 12288.0)) && (0.0 < stackD_8)) {
        uVal5 = Game_GetEvent12();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
                    (iVal1,0);
        }
      }
    }
  }
  return;
}
