/*
 * Project I.G.I. (2000) - decompiled function 004EA040
 *
 * Name      : SoundDefTriggerOnce_Update
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Update(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefTriggerOnce_Update(int32_t parameter1)
{
  float *floatPointer1;
  double *doublePointer2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint8_t byteValue6;
  char characterValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  double *doublePointer12;
  uint8_t *bytePointer13;
  uint8_t *bytePointer14;
  uint32_t *unsignedPointer15;
  double *doublePointer16;
  uint8_t *bytePointer17;
  uint32_t *unsignedPointer18;
  bool byteValue19;
  long double floatValue20;
  char localValue_35;
  char stackCharacterValue_34;
  double *localValue_2c;
  float *localValue_28;
  int32_t localValue_24;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;

  localValue_2c = (double *)0x0;
  localValue_28 = (float *)0x0;
  integerValue10 = *(int32_t *)(parameter1 + 0x14);
  localValue_35 = '\0';
  localValue_24 = 0;
  unsignedValue8 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
              (integerValue10,&localValue_2c);
  }
  SoundParams_Init(parameter1 + 0x30);
  doublePointer2 = (double *)(parameter1 + 0x88);
  unsignedPointer15 = (uint32_t *)(parameter1 + 0xa0);
  doublePointer12 = doublePointer2;
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *(uint32_t *)doublePointer12 = *unsignedPointer15;
    unsignedPointer15 = unsignedPointer15 + 1;
    doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
  }
  if (localValue_28 != (float *)0x0) {
    stackDoubleValue_20 = (double)(*localValue_28 * (float)*doublePointer2 +
                        localValue_28[2] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[1] * (float)*(double *)(parameter1 + 0x90));
    stackDoubleValue_18 = (double)(localValue_28[3] * (float)*doublePointer2 +
                        localValue_28[5] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[4] * (float)*(double *)(parameter1 + 0x90));
    stackDoubleValue_10 = (double)(localValue_28[6] * (float)*doublePointer2 +
                        localValue_28[8] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[7] * (float)*(double *)(parameter1 + 0x90));
    doublePointer12 = &stackDoubleValue_20;
    doublePointer16 = doublePointer2;
    for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
      *(uint32_t *)doublePointer16 = *(uint32_t *)doublePointer12;
      doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    }
  }
  if (localValue_2c != (double *)0x0) {
    *doublePointer2 = *localValue_2c + *doublePointer2;
    *(double *)(parameter1 + 0x90) = localValue_2c[1] + *(double *)(parameter1 + 0x90);
    *(double *)(parameter1 + 0x98) = localValue_2c[2] + *(double *)(parameter1 + 0x98);
  }
  if (localValue_24 != 0) {
    if (*(int32_t *)(parameter1 + 0xd4) != -1) {
      *(uint32_t *)(parameter1 + 0x30) = *(uint32_t *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xd4) * 4)
      ;
    }
    if (*(int32_t *)(parameter1 + 0xd8) != -1) {
      *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xd8) * 4)
      ;
    }
    if (*(int32_t *)(parameter1 + 0xd0) != -1) {
      floatValue3 = *(float *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xd0) * 4);
      if (*(char *)(parameter1 + 0xe1) == '\0') {
        stackCharacterValue_34 = (char)(int64_t)ROUND(floatValue3);
        localValue_35 = stackCharacterValue_34;
      }
      else if (floatValue3 == 0.0) {
        localValue_35 = '\x01';
      }
      else {
        localValue_35 = '\0';
      }
    }
    if ((*(int32_t *)(parameter1 + 0xdc) != -1) &&
       (bytePointer14 = *(uint8_t **)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xdc) * 4), bytePointer14 != (uint8_t *)0x0))
    {
      bytePointer17 = (uint8_t *)(parameter1 + 0x103);
      bytePointer13 = bytePointer14;
      do {
        byteValue6 = *bytePointer13;
        byteValue19 = byteValue6 < *bytePointer17;
        if (byteValue6 != *bytePointer17) {
label_004ea208:
          integerValue10 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
          goto label_004ea20d;
        }
        if (byteValue6 == 0) break;
        byteValue6 = bytePointer13[1];
        byteValue19 = byteValue6 < bytePointer17[1];
        if (byteValue6 != bytePointer17[1]) goto label_004ea208;
        bytePointer13 = bytePointer13 + 2;
        bytePointer17 = bytePointer17 + 2;
      } while (byteValue6 != 0);
      integerValue10 = 0;
label_004ea20d:
      if (integerValue10 != 0) {
        unsignedValue8 = 0xffffffff;
        do {
          bytePointer17 = bytePointer14;
          if (unsignedValue8 == 0) break;
          unsignedValue8 = unsignedValue8 - 1;
          bytePointer17 = bytePointer14 + 1;
          byteValue6 = *bytePointer14;
          bytePointer14 = bytePointer17;
        } while (byteValue6 != 0);
        unsignedValue8 = ~unsignedValue8;
        bytePointer14 = bytePointer17 + -unsignedValue8;
        bytePointer17 = (uint8_t *)(parameter1 + 0x103);
        for (unsignedValue11 = unsignedValue8 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
          *(uint32_t *)bytePointer17 = *(uint32_t *)bytePointer14;
          bytePointer14 = bytePointer14 + 4;
          bytePointer17 = bytePointer17 + 4;
        }
        for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
          *bytePointer17 = *bytePointer14;
          bytePointer14 = bytePointer14 + 1;
          bytePointer17 = bytePointer17 + 1;
        }
        unsignedValue9 = Sound_HashBucket((uint8_t *)(parameter1 + 0x103));
        *(uint32_t *)(parameter1 + 0x130) = unsignedValue9;
        unsignedValue9 = Sound_HashName(parameter1 + 0x103);
        *(uint32_t *)(parameter1 + 0x134) = unsignedValue9;
        *(uint32_t *)(parameter1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(parameter1 + 0xb8)) {
    if (1.0 < *(float *)(parameter1 + 0xb8)) {
      *(uint32_t *)(parameter1 + 0xb8) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0xb8) = 0;
  }
  if (0.0 <= *(float *)(parameter1 + 0xbc)) {
    if (1.0 < *(float *)(parameter1 + 0xbc)) {
      *(uint32_t *)(parameter1 + 0xbc) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0xbc) = 0;
  }
  floatValue3 = *(float *)(parameter1 + 0xb8);
  floatValue4 = *(float *)(parameter1 + 0xbc);
  floatPointer1 = (float *)(parameter1 + 0x30);
  floatValue5 = *floatPointer1;
  unsignedPointer15 = (uint32_t *)(parameter1 + 0x88);
  unsignedPointer18 = (uint32_t *)(parameter1 + 0x50);
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer18 = *unsignedPointer15;
    unsignedPointer15 = unsignedPointer15 + 1;
    unsignedPointer18 = unsignedPointer18 + 1;
  }
  *floatPointer1 = floatValue3 * floatValue4 * floatValue5;
  *(double *)(parameter1 + 0x40) = (double)*(float *)(parameter1 + 0xc4);
  *(double *)(parameter1 + 0x48) = (double)*(float *)(parameter1 + 200);
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(float *)(parameter1 + 0x34) = *(float *)(parameter1 + 0xc0) * *(float *)(parameter1 + 0x34);
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = *(uint32_t *)(parameter1 + 0x128);
  floatValue20 = (long double)SoundParams_ClampVolume(floatPointer1);
  *(float *)(parameter1 + 0xcc) = (float)floatValue20;
  if (*(char *)(parameter1 + 0x123) == '\0') {
    if (localValue_35 != '\0') {
      *(uint32_t *)(parameter1 + 0x128) = 0;
      *(uint8_t *)(parameter1 + 0x123) = 1;
    }
  }
  else {
    if (*(float *)(parameter1 + 300) < 0.0) {
      if ((*(char *)(parameter1 + 0xe0) == '\0') &&
         (characterValue7 = SoundHandle_IsPlaying(parameter1 + 0x20), characterValue7 != '\0')) {
        return;
      }
    }
    else if (*(float *)(parameter1 + 0x128) < *(float *)(parameter1 + 300)) {
      return;
    }
    if (localValue_35 == '\0') {
      *(uint8_t *)(parameter1 + 0x123) = 0;
      return;
    }
  }
  return;
}
