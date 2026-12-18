/*
 * Project I.G.I. (2000) - decompiled function 0050F070
 *
 * Name      : OffscreenBufferSprite_RenderSprite
 * Module    : render
 * Signature : void OffscreenBufferSprite_RenderSprite(OffscreenSprite * offscreenSprite)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBufferSprite_RenderSprite(OffscreenSprite * offscreenSprite)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(offscreenSprite));
  uint16_t uintValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t intValue9;
  uint32_t uintValue10;
  int32_t intValue11;
  int32_t intValue12;
  int32_t intValue13;
  int32_t intValue14;
  uint32_t * uintPtr15;
  uint16_t * uintPtr16;
  int32_t intValue17;
  uint32_t uintValue18;
  uint8_t * bytePtr19;
  uint32_t * uintPtr20;
  int32_t intValue21;
  uint64_t localVar_88;
  int32_t localVar_80;
  int32_t localVar_7c;
  int32_t localVar_78;
  uint32_t * localVar_74;
  uint8_t * localVar_70;
  int32_t localVar_6c;
  uint32_t localVar_5c;
  int32_t localVar_40;
  uint32_t localVar_38;

  if (globalData_00bcaaa8 != 0) {
    intValue12 = (int32_t)*(int16_t *)(text + 0x10);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND((float)intValue12 * *(float *)(text + 0x44)));
    intValue2 = (uint32_t)localVar_88;
    floatValue3 = (float)(int32_t)*(int16_t *)(text + 0x12);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(floatValue3 * *(float *)(text + 0x48)));
    intValue21 = (uint32_t)localVar_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND((float)intValue12 * *(float *)(text + 100)));
    intValue9 = (uint32_t)localVar_88 - intValue2;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(floatValue3 * *(float *)(text + 0x68)));
    localVar_80 = (uint32_t)localVar_88 - intValue21;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(*(float *)(text + 0x50)));
    intValue11 = (uint32_t)localVar_88;
    intValue17 = globalData_00bcaaa0 * (uint32_t)localVar_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(*(float *)(text + 0x4c)));
    intValue7 = (uint32_t)localVar_88;
    localVar_74 = (uint32_t *)(globalData_00bcaaa8 + (intValue17 + (uint32_t)localVar_88) * 4);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(globalData_00bcaac0));
    intValue17 = (uint32_t)localVar_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(globalData_00bcaac4));
    intValue8 = (uint32_t)localVar_88;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(_globalData_00bcaac8));
    intValue13 = (uint32_t)localVar_88 + intValue17;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND(_globalData_00bcaacc));
    intValue14 = (uint32_t)localVar_88 + intValue8;
    if ((((intValue7 < intValue13) && (intValue11 < intValue14)) && (intValue17 <= intValue7 + intValue9)) &&
       (intValue8 <= intValue11 + localVar_80)) {
      if (((*(int32_t *)(text + 0x58) != 0x3f800000) || (*(int32_t *)(text + 0x5c) != 0x3f800000)) ||
         (byteValue6 = true, *(int32_t *)(text + 0x60) != 0x3f800000)) {
        byteValue6 = false;
      }
      if (*(int16_t *)(text + 0x40) == 0) {
        if (*(int16_t *)(text + 0x16) == 2) {
          localVar_70 = (uint8_t *)(*(int32_t *)(text + 0x18) +
                             (*(int16_t *)(text + 0x14) * intValue21 & 0xfffffffeU));
          if (0 < localVar_80) {
            do {
              if (((intValue8 <= intValue11) && (intValue11 < intValue14)) && (0 < intValue9)) {
                uintPtr16 = (uint16_t *)((int32_t)localVar_70 + intValue2 * 2);
                intValue21 = intValue7;
                uintPtr15 = localVar_74;
                localVar_6c = intValue9;
                do {
                  if (((intValue17 <= intValue21) && (intValue21 < intValue13)) &&
                     (uintValue1 = *uintPtr16, (uintValue1 & 0x8000) != 0)) {
                    if (byteValue6) {
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)uintValue1);
                      uintValue10 = (((uint32_t)localVar_88 & 0x7c00) << 3 | (uint32_t)localVar_88 & 0x3e0) << 3;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)localVar_88 & 0x1f);
                    }
                    else {
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)
                                 ROUND((float)((uintValue1 & 0x3e0) >> 5) * *(float *)(text + 0x5c)));
                      uintValue10 = (uint32_t)localVar_88;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)
                                 ROUND((float)((uintValue1 & 0x7c00) >> 10) * *(float *)(text + 0x58)));
                      uintValue10 = (uintValue10 | (uint32_t)localVar_88 << 8) << 8;
                      igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uintValue1 & 0x1f) * *(float *)(text + 0x60)));
                    }
                    *uintPtr15 = (uintValue10 | (uint32_t)localVar_88) << 3;
                  }
                  uintPtr16 = uintPtr16 + 1;
                  intValue21 = intValue21 + 1;
                  uintPtr15 = uintPtr15 + 1;
                  localVar_6c = localVar_6c + -1;
                } while (localVar_6c != 0);
              }
              localVar_74 = localVar_74 + globalData_00bcaaa0;
              intValue11 = intValue11 + 1;
              localVar_80 = localVar_80 + -1;
              localVar_70 = (uint8_t *)((int32_t)localVar_70 + ((int32_t)*(int16_t *)(text + 0x14) & 0xfffffffeU));
            } while (localVar_80 != 0);
          }
        }
        else {
          if (*(int16_t *)(text + 0x16) != 3) {
            Error_Show((const char *)(uintptr_t)(string_OffscreenBufferSprite_RenderSpri_0054eb58));
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          localVar_78 = *(int32_t *)(text + 0x18) + (*(int16_t *)(text + 0x14) * intValue21 & 0xfffffffcU);
          if (0 < localVar_80) {
            localVar_7c = localVar_80;
            do {
              if (((intValue8 <= intValue11) && (intValue11 < intValue14)) && (0 < intValue9)) {
                uintPtr15 = (uint32_t *)(localVar_78 + intValue2 * 4);
                intValue21 = intValue7;
                uintPtr20 = localVar_74;
                localVar_6c = intValue9;
                do {
                  if ((intValue17 <= intValue21) && (intValue21 < intValue13)) {
                    uintValue10 = *uintPtr15;
                    floatValue3 = (float)(uintValue10 >> 0x18) * 0.003921569;
                    if (floatValue3 != 0.0) {
                      floatValue4 = 1.0 - floatValue3;
                      uintValue18 = *uintPtr20;
                      localVar_88 = (uint64_t)(uintValue18 & 0xff);
                      floatValue5 = (float)(uintValue18 >> 0x10 & 0xff) * floatValue4 * 0.003921569 +
                              (float)(uintValue10 >> 0x10 & 0xff) * *(float *)(text + 0x58) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue5) {
                        if (1.0 < floatValue5) {
                          floatValue5 = 1.0;
                        }
                      }
                      else {
                        floatValue5 = 0.0;
                      }
                      localVar_40 = (int32_t)(int64_t)ROUND(floatValue5 * 255.0);
                      floatValue5 = (float)(uintValue18 >> 8 & 0xff) * floatValue4 * 0.003921569 +
                              (float)(uintValue10 >> 8 & 0xff) * *(float *)(text + 0x5c) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue5) {
                        if (1.0 < floatValue5) {
                          floatValue5 = 1.0;
                        }
                      }
                      else {
                        floatValue5 = 0.0;
                      }
                      localVar_38 = (uint32_t)(int64_t)ROUND(floatValue5 * 255.0);
                      floatValue3 = (float)localVar_88 * floatValue4 * 0.003921569 +
                              (float)(uintValue10 & 0xff) * *(float *)(text + 0x60) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue3) {
                        if (1.0 < floatValue3) {
                          floatValue3 = 1.0;
                        }
                      }
                      else {
                        floatValue3 = 0.0;
                      }
                      localVar_5c = (uint32_t)(int64_t)ROUND(floatValue3 * 255.0);
                      *uintPtr20 = (localVar_40 << 8 | localVar_38) << 8 | localVar_5c;
                    }
                  }
                  intValue21 = intValue21 + 1;
                  uintPtr15 = uintPtr15 + 1;
                  uintPtr20 = uintPtr20 + 1;
                  localVar_6c = localVar_6c + -1;
                } while (localVar_6c != 0);
              }
              localVar_74 = localVar_74 + globalData_00bcaaa0;
              intValue11 = intValue11 + 1;
              localVar_78 = localVar_78 + ((int32_t)*(int16_t *)(text + 0x14) & 0xfffffffcU);
              localVar_7c = localVar_7c + -1;
            } while (localVar_7c != 0);
            return;
          }
        }
      }
      else {
        intValue2 = *(int32_t *)(text + 0x38);
        localVar_70 = *(uint8_t **)(text + 0x18);
        localVar_6c = 0;
        if (0 < *(int16_t *)(text + 0x12)) {
          do {
            if (((intValue8 <= intValue11) && (intValue11 < intValue14)) && (intValue21 = 0, 0 < intValue12)) {
              uintPtr15 = localVar_74;
              bytePtr19 = localVar_70;
              do {
                if ((intValue17 <= (int32_t)(bytePtr19 + (intValue7 - (int32_t)localVar_70))) &&
                   ((int32_t)(bytePtr19 + (intValue7 - (int32_t)localVar_70)) < intValue13)) {
                  if (byteValue6) {
                    uintValue10 = (uint32_t)*(uint16_t *)(intValue2 + (uint32_t)*bytePtr19 * 2);
                  }
                  else {
                    uintValue1 = *(uint16_t *)(intValue2 + (uint32_t)*bytePtr19 * 2);
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)
                               ROUND((float)((uintValue1 & 0x7e0) >> 5) * *(float *)(text + 0x5c)));
                    uintValue10 = (uint32_t)localVar_88;
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uintValue1 >> 0xb) * *(float *)(text + 0x58)));
                    uintValue18 = (uint32_t)localVar_88 << 9;
                    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_88))){(const void *)&(localVar_88)}), 0, (uint32_t)(int64_t)ROUND((float)(uintValue1 & 0x1f) * *(float *)(text + 0x60)));
                    uintValue10 = ((uintValue10 | uintValue18) << 7 | (uint32_t)localVar_88) << 3;
                  }
                  *uintPtr15 = uintValue10;
                }
                intValue12 = (int32_t)*(int16_t *)(text + 0x10);
                intValue21 = intValue21 + 1;
                bytePtr19 = bytePtr19 + 1;
                uintPtr15 = uintPtr15 + 1;
              } while (intValue21 < intValue12);
            }
            localVar_74 = localVar_74 + globalData_00bcaaa0;
            localVar_70 = localVar_70 + *(int16_t *)(text + 0x14);
            localVar_6c = localVar_6c + 1;
            intValue11 = intValue11 + 1;
          } while (localVar_6c < *(int16_t *)(text + 0x12));
          return;
        }
      }
    }
  }
  return;

}
