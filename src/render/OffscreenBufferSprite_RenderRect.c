/*
 * Project I.G.I. (2000) - decompiled function 0050EDC0
 *
 * Name      : OffscreenBufferSprite_RenderRect
 * Module    : render
 * Signature : void OffscreenBufferSprite_RenderRect(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBufferSprite_RenderRect(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  int32_t integerValue15;
  int32_t integerValue16;
  uint32_t *unsignedPointer17;
  int32_t localValue_54;
  uint32_t *localValue_50;
  int32_t localValue_44;
  uint64_t localValue_10;
  int32_t localValue_8;

  if (globalData_00bcaaa8 != 0) {
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x50));
    integerValue14 = (int32_t)localValue_10;
    integerValue15 = globalData_00bcaaa0 * (int32_t)localValue_10;
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x4c));
    integerValue3 = (int32_t)localValue_10;
    localValue_50 = (uint32_t *)(globalData_00bcaaa8 + (integerValue15 + (int32_t)localValue_10) * 4);
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(globalData_00bcaac0);
    integerValue15 = (int32_t)localValue_10;
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(globalData_00bcaac4);
    integerValue4 = (int32_t)localValue_10;
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(_globalData_00bcaac8);
    integerValue16 = (int32_t)localValue_10 + integerValue15;
    igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(_globalData_00bcaacc);
    integerValue11 = (int32_t)localValue_10 + integerValue4;
    if (((integerValue3 < integerValue16) && (integerValue14 < integerValue11)) &&
       (igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x6c)),
       integerValue15 <= (int32_t)localValue_10 + integerValue3)) {
      igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x70));
      integerValue13 = (int32_t)localValue_10;
      if (integerValue4 <= (int32_t)localValue_10 + integerValue14) {
        floatValue1 = *(float *)(parameter1 + 0x54);
        floatValue2 = 1.0 - floatValue1;
        localValue_44 = 0;
        igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(parameter1 + 0x58) * 255.0);
        integerValue5 = (int32_t)localValue_10;
        igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(parameter1 + 0x5c) * 255.0);
        integerValue6 = (int32_t)localValue_10;
        igi_subpiece32((const void *)&(localValue_10), 0) = (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(parameter1 + 0x60) * 255.0);
        integerValue7 = (int32_t)localValue_10;
        if (0 < integerValue13) {
          do {
            if (((integerValue4 <= integerValue14) && (integerValue14 < integerValue11)) &&
               (localValue_54 = 0, 0.0 < *(float *)(parameter1 + 0x6c))) {
              integerValue13 = integerValue3;
              unsignedPointer17 = localValue_50;
              do {
                if ((integerValue15 <= integerValue13) && (integerValue13 < integerValue16)) {
                  unsignedValue12 = *unsignedPointer17;
                  localValue_10 = (uint64_t)(unsignedValue12 & 0xff);
                  localValue_8 = (int32_t)(int64_t)ROUND((float)(unsignedValue12 >> 0x10 & 0xff) * floatValue2);
                  unsignedValue9 = integerValue5 + localValue_8;
                  localValue_8 = (int32_t)(int64_t)ROUND((float)(unsignedValue12 >> 8 & 0xff) * floatValue2);
                  integerValue8 = localValue_8;
                  localValue_8 = (int32_t)(int64_t)ROUND((float)localValue_10 * floatValue2);
                  unsignedValue12 = 0xff;
                  if (unsignedValue9 < 0x100) {
                    unsignedValue12 = unsignedValue9;
                  }
                  unsignedValue9 = integerValue8 + integerValue6;
                  if (0xff < unsignedValue9) {
                    unsignedValue9 = 0xff;
                  }
                  unsignedValue10 = localValue_8 + integerValue7;
                  if (0xff < unsignedValue10) {
                    unsignedValue10 = 0xff;
                  }
                  *unsignedPointer17 = ((unsignedValue12 & 0xff) << 8 | unsignedValue9 & 0xffff) << 8 | unsignedValue10 & 0xffffff;
                }
                unsignedPointer17 = unsignedPointer17 + 1;
                localValue_54 = localValue_54 + 1;
                integerValue13 = integerValue13 + 1;
              } while ((float)localValue_54 < *(float *)(parameter1 + 0x6c));
            }
            localValue_50 = localValue_50 + globalData_00bcaaa0;
            localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x70));
            localValue_44 = localValue_44 + 1;
            integerValue14 = integerValue14 + 1;
          } while (localValue_44 < localValue_8);
        }
      }
    }
  }
  return;
}
