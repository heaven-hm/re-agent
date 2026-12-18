/*
 * Project I.G.I. (2000) - decompiled function 0050EDC0
 *
 * Name      : OffscreenBufferSprite_RenderRect
 * Module    : render
 * Signature : void OffscreenBufferSprite_RenderRect(OffscreenSprite * offscreenSprite)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBufferSprite_RenderRect(OffscreenSprite * offscreenSprite)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(offscreenSprite));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  int32_t intValue11;
  uint32_t uintValue12;
  int32_t intValue13;
  int32_t intValue14;
  int32_t intValue15;
  int32_t intValue16;
  uint32_t * uintPtr17;
  int32_t localVar_54;
  uint32_t * localVar_50;
  int32_t localVar_44;
  uint64_t localVar_10;
  int32_t localVar_8;

  if (globalData_00bcaaa8 != 0) {
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(text + 0x50)));
    intValue14 = (int32_t)localVar_10;
    intValue15 = globalData_00bcaaa0 * (int32_t)localVar_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(text + 0x4c)));
    intValue3 = (int32_t)localVar_10;
    localVar_50 = (uint32_t *)(globalData_00bcaaa8 + (intValue15 + (int32_t)localVar_10) * 4);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcaac0));
    intValue15 = (int32_t)localVar_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcaac4));
    intValue4 = (int32_t)localVar_10;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(_globalData_00bcaac8));
    intValue16 = (int32_t)localVar_10 + intValue15;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(_globalData_00bcaacc));
    intValue11 = (int32_t)localVar_10 + intValue4;
    if (((intValue3 < intValue16) && (intValue14 < intValue11)) &&
       (igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(text + 0x6c))),
       intValue15 <= (int32_t)localVar_10 + intValue3)) {
      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(*(float *)(text + 0x70)));
      intValue13 = (int32_t)localVar_10;
      if (intValue4 <= (int32_t)localVar_10 + intValue14) {
        floatValue1 = *(float *)(text + 0x54);
        floatValue2 = 1.0 - floatValue1;
        localVar_44 = 0;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(text + 0x58) * 255.0));
        intValue5 = (int32_t)localVar_10;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(text + 0x5c) * 255.0));
        intValue6 = (int32_t)localVar_10;
        igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_10))){(const void *)&(localVar_10)}), 0, (int32_t)(int64_t)ROUND(floatValue1 * *(float *)(text + 0x60) * 255.0));
        intValue7 = (int32_t)localVar_10;
        if (0 < intValue13) {
          do {
            if (((intValue4 <= intValue14) && (intValue14 < intValue11)) &&
               (localVar_54 = 0, 0.0 < *(float *)(text + 0x6c))) {
              intValue13 = intValue3;
              uintPtr17 = localVar_50;
              do {
                if ((intValue15 <= intValue13) && (intValue13 < intValue16)) {
                  uintValue12 = *uintPtr17;
                  localVar_10 = (uint64_t)(uintValue12 & 0xff);
                  localVar_8 = (int32_t)(int64_t)ROUND((float)(uintValue12 >> 0x10 & 0xff) * floatValue2);
                  uintValue9 = intValue5 + localVar_8;
                  localVar_8 = (int32_t)(int64_t)ROUND((float)(uintValue12 >> 8 & 0xff) * floatValue2);
                  intValue8 = localVar_8;
                  localVar_8 = (int32_t)(int64_t)ROUND((float)localVar_10 * floatValue2);
                  uintValue12 = 0xff;
                  if (uintValue9 < 0x100) {
                    uintValue12 = uintValue9;
                  }
                  uintValue9 = intValue8 + intValue6;
                  if (0xff < uintValue9) {
                    uintValue9 = 0xff;
                  }
                  uintValue10 = localVar_8 + intValue7;
                  if (0xff < uintValue10) {
                    uintValue10 = 0xff;
                  }
                  *uintPtr17 = ((uintValue12 & 0xff) << 8 | uintValue9 & 0xffff) << 8 | uintValue10 & 0xffffff;
                }
                uintPtr17 = uintPtr17 + 1;
                localVar_54 = localVar_54 + 1;
                intValue13 = intValue13 + 1;
              } while ((float)localVar_54 < *(float *)(text + 0x6c));
            }
            localVar_50 = localVar_50 + globalData_00bcaaa0;
            localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(text + 0x70));
            localVar_44 = localVar_44 + 1;
            intValue14 = intValue14 + 1;
          } while (localVar_44 < localVar_8);
        }
      }
    }
  }
  return;

}
