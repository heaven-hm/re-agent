/*
 * Project I.G.I. (2000) - decompiled function 004E8DC0
 *
 * Name      : SoundDefSound_Update
 * Module    : sound
 * Signature : void SoundDefSound_Update(int32_t parameter1)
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

void SoundDefSound_Update(int32_t parameter1)
{
  float *floatPointer1;
  double *doublePointer2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint8_t byteValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  double *doublePointer11;
  uint8_t *bytePointer12;
  uint8_t *bytePointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  uint8_t *bytePointer16;
  uint32_t *unsignedPointer17;
  bool byteValue18;
  long double floatValue19;
  double *localValue_2c;
  float *localValue_28;
  int32_t localValue_24;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;

  localValue_2c = (double *)0x0;
  localValue_28 = (float *)0x0;
  integerValue9 = *(int32_t *)(parameter1 + 0x14);
  localValue_24 = 0;
  unsignedValue7 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c)])
              (integerValue9,&localValue_2c);
  }
  SoundParams_Init(parameter1 + 0x30);
  doublePointer2 = (double *)(parameter1 + 0x88);
  unsignedPointer14 = (uint32_t *)(parameter1 + 0xa0);
  doublePointer11 = doublePointer2;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *(uint32_t *)doublePointer11 = *unsignedPointer14;
    unsignedPointer14 = unsignedPointer14 + 1;
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  if (localValue_28 != (float *)0x0) {
    stackDoubleValue_20 = (double)(*localValue_28 * (float)*doublePointer2 +
                        localValue_28[1] * (float)*(double *)(parameter1 + 0x90) +
                        localValue_28[2] * (float)*(double *)(parameter1 + 0x98));
    stackDoubleValue_18 = (double)(localValue_28[4] * (float)*(double *)(parameter1 + 0x90) +
                        localValue_28[3] * (float)*doublePointer2 +
                        localValue_28[5] * (float)*(double *)(parameter1 + 0x98));
    stackDoubleValue_10 = (double)(localValue_28[7] * (float)*(double *)(parameter1 + 0x90) +
                        localValue_28[6] * (float)*doublePointer2 +
                        localValue_28[8] * (float)*(double *)(parameter1 + 0x98));
    doublePointer11 = &stackDoubleValue_20;
    doublePointer15 = doublePointer2;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer11;
      doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
    }
  }
  if (localValue_2c != (double *)0x0) {
    *doublePointer2 = *doublePointer2 + *localValue_2c;
    *(double *)(parameter1 + 0x90) = localValue_2c[1] + *(double *)(parameter1 + 0x90);
    *(double *)(parameter1 + 0x98) = localValue_2c[2] + *(double *)(parameter1 + 0x98);
  }
  if (localValue_24 != 0) {
    if (*(int32_t *)(parameter1 + 0xb8) != -1) {
      *(uint32_t *)(parameter1 + 0x30) = *(uint32_t *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xb8) * 4)
      ;
    }
    if (*(int32_t *)(parameter1 + 0xbc) != -1) {
      *(uint32_t *)(parameter1 + 0x34) = *(uint32_t *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xbc) * 4)
      ;
    }
    if ((*(int32_t *)(parameter1 + 0xc0) != -1) &&
       (bytePointer13 = *(uint8_t **)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xc0) * 4), bytePointer13 != (uint8_t *)0x0))
    {
      bytePointer16 = (uint8_t *)(parameter1 + 0xff);
      bytePointer12 = bytePointer13;
      do {
        byteValue6 = *bytePointer12;
        byteValue18 = byteValue6 < *bytePointer16;
        if (byteValue6 != *bytePointer16) {
label_004e8f43:
          integerValue9 = (1 - (uint32_t)byteValue18) - (uint32_t)(byteValue18 != 0);
          goto label_004e8f48;
        }
        if (byteValue6 == 0) break;
        byteValue6 = bytePointer12[1];
        byteValue18 = byteValue6 < bytePointer16[1];
        if (byteValue6 != bytePointer16[1]) goto label_004e8f43;
        bytePointer12 = bytePointer12 + 2;
        bytePointer16 = bytePointer16 + 2;
      } while (byteValue6 != 0);
      integerValue9 = 0;
label_004e8f48:
      if (integerValue9 != 0) {
        unsignedValue7 = 0xffffffff;
        do {
          bytePointer16 = bytePointer13;
          if (unsignedValue7 == 0) break;
          unsignedValue7 = unsignedValue7 - 1;
          bytePointer16 = bytePointer13 + 1;
          byteValue6 = *bytePointer13;
          bytePointer13 = bytePointer16;
        } while (byteValue6 != 0);
        unsignedValue7 = ~unsignedValue7;
        bytePointer13 = bytePointer16 + -unsignedValue7;
        bytePointer16 = (uint8_t *)(parameter1 + 0xff);
        for (unsignedValue10 = unsignedValue7 >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
          *(uint32_t *)bytePointer16 = *(uint32_t *)bytePointer13;
          bytePointer13 = bytePointer13 + 4;
          bytePointer16 = bytePointer16 + 4;
        }
        for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
          *bytePointer16 = *bytePointer13;
          bytePointer13 = bytePointer13 + 1;
          bytePointer16 = bytePointer16 + 1;
        }
        unsignedValue8 = Sound_HashBucket((uint8_t *)(parameter1 + 0xff));
        *(uint32_t *)(parameter1 + 0x128) = unsignedValue8;
        unsignedValue8 = Sound_HashName(parameter1 + 0xff);
        *(uint32_t *)(parameter1 + 300) = unsignedValue8;
        *(uint32_t *)(parameter1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(parameter1 + 0xc4)) {
    if (1.0 < *(float *)(parameter1 + 0xc4)) {
      *(uint32_t *)(parameter1 + 0xc4) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0xc4) = 0;
  }
  if (0.0 <= *(float *)(parameter1 + 200)) {
    if (1.0 < *(float *)(parameter1 + 200)) {
      *(uint32_t *)(parameter1 + 200) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 200) = 0;
  }
  floatValue3 = *(float *)(parameter1 + 0xc4);
  floatValue4 = *(float *)(parameter1 + 200);
  floatPointer1 = (float *)(parameter1 + 0x30);
  floatValue5 = *floatPointer1;
  unsignedPointer14 = (uint32_t *)(parameter1 + 0x88);
  unsignedPointer17 = (uint32_t *)(parameter1 + 0x50);
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *unsignedPointer17 = *unsignedPointer14;
    unsignedPointer14 = unsignedPointer14 + 1;
    unsignedPointer17 = unsignedPointer17 + 1;
  }
  *floatPointer1 = floatValue3 * floatValue4 * floatValue5;
  *(double *)(parameter1 + 0x40) = (double)*(float *)(parameter1 + 0xd0);
  *(double *)(parameter1 + 0x48) = (double)*(float *)(parameter1 + 0xd4);
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(float *)(parameter1 + 0x34) = *(float *)(parameter1 + 0xcc) * *(float *)(parameter1 + 0x34);
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(uint32_t *)(parameter1 + 0x80) = *(uint32_t *)(parameter1 + 0x120);
  floatValue19 = (long double)SoundParams_ClampVolume(floatPointer1);
  *(float *)(parameter1 + 0xd8) = (float)floatValue19;
  return;
}
