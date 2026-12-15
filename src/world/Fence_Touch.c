/*
 * Project I.G.I. (2000) - decompiled function 0043FF70
 *
 * Name      : Fence_Touch
 * Module    : world
 * Signature : void Fence_Touch(int32_t parameter1,int32_t *parameter2)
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

void Fence_Touch(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  uint32_t unsignedValue5;
  float afStack_30 [3];
  float afStack_24 [3];
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue1 = *parameter2;
  if (*(char *)(parameter1 + 0x11c) != '\0') {
    doubleValue2 = *(double *)(parameter2 + 2) - *(double *)(parameter1 + 0x20);
    doubleValue4 = *(double *)(parameter2 + 4) - *(double *)(parameter1 + 0x28);
    doubleValue3 = *(double *)(parameter2 + 6) - *(double *)(parameter1 + 0x30);
    stackDoubleValue_18 = (double)*(float *)(parameter1 + 0x70) * doubleValue2 +
                (double)*(float *)(parameter1 + 0x7c) * doubleValue4 +
                (double)*(float *)(parameter1 + 0x88) * doubleValue3;
    stackDoubleValue_10 = (double)*(float *)(parameter1 + 0x74) * doubleValue2 +
                (double)*(float *)(parameter1 + 0x80) * doubleValue4 +
                (double)*(float *)(parameter1 + 0x8c) * doubleValue3;
    stackDoubleValue_8 = (double)*(float *)(parameter1 + 0x78) * doubleValue2 +
               (double)*(float *)(parameter1 + 0x84) * doubleValue4 +
               (double)*(float *)(parameter1 + 0x90) * doubleValue3;
    Model_GetLocalPoint(afStack_30,parameter1,0);
    Model_GetLocalPoint(afStack_24,parameter1,1);
    if ((afStack_30[0] - 1228.8 < (float)stackDoubleValue_18) && ((float)stackDoubleValue_18 < afStack_24[0] + 1228.8))
    {
      doubleValue2 = stackDoubleValue_10;
      if (stackDoubleValue_10 < 0.0) {
        doubleValue2 = -stackDoubleValue_10;
      }
      if (((doubleValue2 < 1228.8) && (stackDoubleValue_8 < 12288.0)) && (0.0 < stackDoubleValue_8)) {
        unsignedValue5 = Game_GetEvent12();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue1 + 0x1c)])
                    (integerValue1,0);
        }
      }
    }
  }
  return;
}
