/*
 * Project I.G.I. (2000) - decompiled function 0050F070
 *
 * Name      : OffscreenBufferSprite_RenderSprite
 * Module    : render
 * Signature : void OffscreenBufferSprite_RenderSprite(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBufferSprite_RenderSprite(int32_t parameter1)
{
  uint16_t unsignedValue1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  int32_t integerValue14;
  uint32_t *unsignedPointer15;
  uint16_t *unsignedPointer16;
  int32_t integerValue17;
  uint32_t unsignedValue18;
  uint8_t *bytePointer19;
  uint32_t *unsignedPointer20;
  int32_t integerValue21;
  uint64_t localValue_88;
  int32_t localValue_80;
  int32_t localValue_7c;
  int32_t localValue_78;
  uint32_t *localValue_74;
  uint8_t *localValue_70;
  int32_t localValue_6c;
  uint32_t localValue_5c;
  int32_t localValue_40;
  uint32_t localValue_38;

  if (globalData_00bcaaa8 != 0) {
    integerValue12 = (int32_t)*(int16_t *)(parameter1 + 0x10);
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND((float)integerValue12 * *(float *)(parameter1 + 0x44));
    integerValue2 = (uint32_t)localValue_88;
    floatValue3 = (float)(int32_t)*(int16_t *)(parameter1 + 0x12);
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(floatValue3 * *(float *)(parameter1 + 0x48));
    integerValue21 = (uint32_t)localValue_88;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND((float)integerValue12 * *(float *)(parameter1 + 100));
    integerValue9 = (uint32_t)localValue_88 - integerValue2;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(floatValue3 * *(float *)(parameter1 + 0x68));
    localValue_80 = (uint32_t)localValue_88 - integerValue21;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x50));
    integerValue11 = (uint32_t)localValue_88;
    integerValue17 = globalData_00bcaaa0 * (uint32_t)localValue_88;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x4c));
    integerValue7 = (uint32_t)localValue_88;
    localValue_74 = (uint32_t *)(globalData_00bcaaa8 + (integerValue17 + (uint32_t)localValue_88) * 4);
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(globalData_00bcaac0);
    integerValue17 = (uint32_t)localValue_88;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(globalData_00bcaac4);
    integerValue8 = (uint32_t)localValue_88;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(_globalData_00bcaac8);
    integerValue13 = (uint32_t)localValue_88 + integerValue17;
    igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)(int64_t)ROUND(_globalData_00bcaacc);
    integerValue14 = (uint32_t)localValue_88 + integerValue8;
    if ((((integerValue7 < integerValue13) && (integerValue11 < integerValue14)) && (integerValue17 <= integerValue7 + integerValue9)) &&
       (integerValue8 <= integerValue11 + localValue_80)) {
      if (((*(int32_t *)(parameter1 + 0x58) != 0x3f800000) || (*(int32_t *)(parameter1 + 0x5c) != 0x3f800000)) ||
         (byteValue6 = true, *(int32_t *)(parameter1 + 0x60) != 0x3f800000)) {
        byteValue6 = false;
      }
      if (*(int16_t *)(parameter1 + 0x40) == 0) {
        if (*(int16_t *)(parameter1 + 0x16) == 2) {
          localValue_70 = (uint8_t *)(*(int32_t *)(parameter1 + 0x18) +
                             (*(int16_t *)(parameter1 + 0x14) * integerValue21 & 0xfffffffeU));
          if (0 < localValue_80) {
            do {
              if (((integerValue8 <= integerValue11) && (integerValue11 < integerValue14)) && (0 < integerValue9)) {
                unsignedPointer16 = (uint16_t *)((int32_t)localValue_70 + integerValue2 * 2);
                integerValue21 = integerValue7;
                unsignedPointer15 = localValue_74;
                localValue_6c = integerValue9;
                do {
                  if (((integerValue17 <= integerValue21) && (integerValue21 < integerValue13)) &&
                     (unsignedValue1 = *unsignedPointer16, (unsignedValue1 & 0x8000) != 0)) {
                    if (byteValue6) {
                      igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)unsignedValue1;
                      unsignedValue10 = (((uint32_t)localValue_88 & 0x7c00) << 3 | (uint32_t)localValue_88 & 0x3e0) << 3;
                      igi_subpiece32((const void *)&(localValue_88), 0) = (uint32_t)localValue_88 & 0x1f;
                    }
                    else {
                      igi_subpiece32((const void *)&(localValue_88), 0) =
                           (uint32_t)(int64_t)
                                 ROUND((float)((unsignedValue1 & 0x3e0) >> 5) * *(float *)(parameter1 + 0x5c));
                      unsignedValue10 = (uint32_t)localValue_88;
                      igi_subpiece32((const void *)&(localValue_88), 0) =
                           (uint32_t)(int64_t)
                                 ROUND((float)((unsignedValue1 & 0x7c00) >> 10) * *(float *)(parameter1 + 0x58))
                      ;
                      unsignedValue10 = (unsignedValue10 | (uint32_t)localValue_88 << 8) << 8;
                      igi_subpiece32((const void *)&(localValue_88), 0) =
                           (uint32_t)(int64_t)ROUND((float)(unsignedValue1 & 0x1f) * *(float *)(parameter1 + 0x60))
                      ;
                    }
                    *unsignedPointer15 = (unsignedValue10 | (uint32_t)localValue_88) << 3;
                  }
                  unsignedPointer16 = unsignedPointer16 + 1;
                  integerValue21 = integerValue21 + 1;
                  unsignedPointer15 = unsignedPointer15 + 1;
                  localValue_6c = localValue_6c + -1;
                } while (localValue_6c != 0);
              }
              localValue_74 = localValue_74 + globalData_00bcaaa0;
              integerValue11 = integerValue11 + 1;
              localValue_80 = localValue_80 + -1;
              localValue_70 = (uint8_t *)((int32_t)localValue_70 + ((int32_t)*(int16_t *)(parameter1 + 0x14) & 0xfffffffeU));
            } while (localValue_80 != 0);
          }
        }
        else {
          if (*(int16_t *)(parameter1 + 0x16) != 3) {
            Error_Show(string_OffscreenBufferSprite_RenderSpri_0054eb58);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          localValue_78 = *(int32_t *)(parameter1 + 0x18) + (*(int16_t *)(parameter1 + 0x14) * integerValue21 & 0xfffffffcU);
          if (0 < localValue_80) {
            localValue_7c = localValue_80;
            do {
              if (((integerValue8 <= integerValue11) && (integerValue11 < integerValue14)) && (0 < integerValue9)) {
                unsignedPointer15 = (uint32_t *)(localValue_78 + integerValue2 * 4);
                integerValue21 = integerValue7;
                unsignedPointer20 = localValue_74;
                localValue_6c = integerValue9;
                do {
                  if ((integerValue17 <= integerValue21) && (integerValue21 < integerValue13)) {
                    unsignedValue10 = *unsignedPointer15;
                    floatValue3 = (float)(unsignedValue10 >> 0x18) * 0.003921569;
                    if (floatValue3 != 0.0) {
                      floatValue4 = 1.0 - floatValue3;
                      unsignedValue18 = *unsignedPointer20;
                      localValue_88 = (uint64_t)(unsignedValue18 & 0xff);
                      floatValue5 = (float)(unsignedValue18 >> 0x10 & 0xff) * floatValue4 * 0.003921569 +
                              (float)(unsignedValue10 >> 0x10 & 0xff) * *(float *)(parameter1 + 0x58) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue5) {
                        if (1.0 < floatValue5) {
                          floatValue5 = 1.0;
                        }
                      }
                      else {
                        floatValue5 = 0.0;
                      }
                      localValue_40 = (int32_t)(int64_t)ROUND(floatValue5 * 255.0);
                      floatValue5 = (float)(unsignedValue18 >> 8 & 0xff) * floatValue4 * 0.003921569 +
                              (float)(unsignedValue10 >> 8 & 0xff) * *(float *)(parameter1 + 0x5c) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue5) {
                        if (1.0 < floatValue5) {
                          floatValue5 = 1.0;
                        }
                      }
                      else {
                        floatValue5 = 0.0;
                      }
                      localValue_38 = (uint32_t)(int64_t)ROUND(floatValue5 * 255.0);
                      floatValue3 = (float)localValue_88 * floatValue4 * 0.003921569 +
                              (float)(unsignedValue10 & 0xff) * *(float *)(parameter1 + 0x60) * floatValue3 *
                              0.003921569;
                      if (0.0 <= floatValue3) {
                        if (1.0 < floatValue3) {
                          floatValue3 = 1.0;
                        }
                      }
                      else {
                        floatValue3 = 0.0;
                      }
                      localValue_5c = (uint32_t)(int64_t)ROUND(floatValue3 * 255.0);
                      *unsignedPointer20 = (localValue_40 << 8 | localValue_38) << 8 | localValue_5c;
                    }
                  }
                  integerValue21 = integerValue21 + 1;
                  unsignedPointer15 = unsignedPointer15 + 1;
                  unsignedPointer20 = unsignedPointer20 + 1;
                  localValue_6c = localValue_6c + -1;
                } while (localValue_6c != 0);
              }
              localValue_74 = localValue_74 + globalData_00bcaaa0;
              integerValue11 = integerValue11 + 1;
              localValue_78 = localValue_78 + ((int32_t)*(int16_t *)(parameter1 + 0x14) & 0xfffffffcU);
              localValue_7c = localValue_7c + -1;
            } while (localValue_7c != 0);
            return;
          }
        }
      }
      else {
        integerValue2 = *(int32_t *)(parameter1 + 0x38);
        localValue_70 = *(uint8_t **)(parameter1 + 0x18);
        localValue_6c = 0;
        if (0 < *(int16_t *)(parameter1 + 0x12)) {
          do {
            if (((integerValue8 <= integerValue11) && (integerValue11 < integerValue14)) && (integerValue21 = 0, 0 < integerValue12)) {
              unsignedPointer15 = localValue_74;
              bytePointer19 = localValue_70;
              do {
                if ((integerValue17 <= (int32_t)(bytePointer19 + (integerValue7 - (int32_t)localValue_70))) &&
                   ((int32_t)(bytePointer19 + (integerValue7 - (int32_t)localValue_70)) < integerValue13)) {
                  if (byteValue6) {
                    unsignedValue10 = (uint32_t)*(uint16_t *)(integerValue2 + (uint32_t)*bytePointer19 * 2);
                  }
                  else {
                    unsignedValue1 = *(uint16_t *)(integerValue2 + (uint32_t)*bytePointer19 * 2);
                    igi_subpiece32((const void *)&(localValue_88), 0) =
                         (uint32_t)(int64_t)
                               ROUND((float)((unsignedValue1 & 0x7e0) >> 5) * *(float *)(parameter1 + 0x5c));
                    unsignedValue10 = (uint32_t)localValue_88;
                    igi_subpiece32((const void *)&(localValue_88), 0) =
                         (uint32_t)(int64_t)ROUND((float)(unsignedValue1 >> 0xb) * *(float *)(parameter1 + 0x58));
                    unsignedValue18 = (uint32_t)localValue_88 << 9;
                    igi_subpiece32((const void *)&(localValue_88), 0) =
                         (uint32_t)(int64_t)ROUND((float)(unsignedValue1 & 0x1f) * *(float *)(parameter1 + 0x60));
                    unsignedValue10 = ((unsignedValue10 | unsignedValue18) << 7 | (uint32_t)localValue_88) << 3;
                  }
                  *unsignedPointer15 = unsignedValue10;
                }
                integerValue12 = (int32_t)*(int16_t *)(parameter1 + 0x10);
                integerValue21 = integerValue21 + 1;
                bytePointer19 = bytePointer19 + 1;
                unsignedPointer15 = unsignedPointer15 + 1;
              } while (integerValue21 < integerValue12);
            }
            localValue_74 = localValue_74 + globalData_00bcaaa0;
            localValue_70 = localValue_70 + *(int16_t *)(parameter1 + 0x14);
            localValue_6c = localValue_6c + 1;
            integerValue11 = integerValue11 + 1;
          } while (localValue_6c < *(int16_t *)(parameter1 + 0x12));
          return;
        }
      }
    }
  }
  return;
}
