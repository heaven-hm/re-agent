/*
 * Project I.G.I. (2000) - decompiled function 004EAEB0
 *
 * Name      : SoundDefGraph_Update
 * Module    : sound
 * Signature : void SoundDefGraph_Update(int32_t parameter1)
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

void SoundDefGraph_Update(int32_t parameter1)
{
  double *doublePointer1;
  float floatValue2;
  float floatValue3;
  uint8_t byteValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  double *doublePointer9;
  uint8_t *bytePointer10;
  uint8_t *bytePointer11;
  uint32_t *unsignedPointer12;
  double *doublePointer13;
  uint8_t *bytePointer14;
  uint32_t *unsignedPointer15;
  bool byteValue16;
  long double floatValue17;
  double *localValue_2c;
  float *localValue_28;
  int32_t localValue_24;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;

  localValue_2c = (double *)0x0;
  localValue_28 = (float *)0x0;
  integerValue7 = *(int32_t *)(parameter1 + 0x14);
  localValue_24 = 0;
  unsignedValue5 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue7 + 0x1c)])
              (integerValue7,&localValue_2c);
  }
  SoundParams_Init(parameter1 + 0x30);
  doublePointer1 = (double *)(parameter1 + 0x88);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0xa0);
  doublePointer9 = doublePointer1;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer9 = *unsignedPointer12;
    unsignedPointer12 = unsignedPointer12 + 1;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
  }
  if (localValue_28 != (float *)0x0) {
    stackDoubleValue_20 = (double)(*localValue_28 * (float)*doublePointer1 +
                        localValue_28[2] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[1] * (float)*(double *)(parameter1 + 0x90));
    stackDoubleValue_18 = (double)(localValue_28[3] * (float)*doublePointer1 +
                        localValue_28[5] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[4] * (float)*(double *)(parameter1 + 0x90));
    stackDoubleValue_10 = (double)(localValue_28[6] * (float)*doublePointer1 +
                        localValue_28[8] * (float)*(double *)(parameter1 + 0x98) +
                        localValue_28[7] * (float)*(double *)(parameter1 + 0x90));
    doublePointer9 = &stackDoubleValue_20;
    doublePointer13 = doublePointer1;
    for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *(uint32_t *)doublePointer13 = *(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
    }
  }
  if (localValue_2c != (double *)0x0) {
    *doublePointer1 = *localValue_2c + *doublePointer1;
    *(double *)(parameter1 + 0x90) = localValue_2c[1] + *(double *)(parameter1 + 0x90);
    *(double *)(parameter1 + 0x98) = localValue_2c[2] + *(double *)(parameter1 + 0x98);
  }
  if (localValue_24 != 0) {
    if (*(int32_t *)(parameter1 + 0xd8) != -1) {
      floatValue2 = *(float *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xd8) * 4);
      if (floatValue2 < 0.0) {
        *(uint32_t *)(parameter1 + 0x30) = 0;
      }
      else {
        SoundGraph_Eval(parameter1 + 0x30,parameter1 + 0xe8,floatValue2);
      }
    }
    if (*(int32_t *)(parameter1 + 0xdc) != -1) {
      SoundGraph_Eval(parameter1 + 0x34,parameter1 + 0x114,
                      *(uint32_t *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xdc) * 4));
    }
    if (*(int32_t *)(parameter1 + 0xe0) != -1) {
      *(float *)(parameter1 + 0x34) =
           *(float *)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xe0) * 4) + *(float *)(parameter1 + 0x34);
    }
    if ((*(int32_t *)(parameter1 + 0xe4) != -1) &&
       (bytePointer11 = *(uint8_t **)(localValue_24 + 4 + *(int32_t *)(parameter1 + 0xe4) * 4), bytePointer11 != (uint8_t *)0x0))
    {
      bytePointer14 = (uint8_t *)(parameter1 + 0x160);
      bytePointer10 = bytePointer11;
      do {
        byteValue4 = *bytePointer10;
        byteValue16 = byteValue4 < *bytePointer14;
        if (byteValue4 != *bytePointer14) {
label_004eb090:
          integerValue7 = (1 - (uint32_t)byteValue16) - (uint32_t)(byteValue16 != 0);
          goto label_004eb095;
        }
        if (byteValue4 == 0) break;
        byteValue4 = bytePointer10[1];
        byteValue16 = byteValue4 < bytePointer14[1];
        if (byteValue4 != bytePointer14[1]) goto label_004eb090;
        bytePointer10 = bytePointer10 + 2;
        bytePointer14 = bytePointer14 + 2;
      } while (byteValue4 != 0);
      integerValue7 = 0;
label_004eb095:
      if (integerValue7 != 0) {
        unsignedValue5 = 0xffffffff;
        do {
          bytePointer14 = bytePointer11;
          if (unsignedValue5 == 0) break;
          unsignedValue5 = unsignedValue5 - 1;
          bytePointer14 = bytePointer11 + 1;
          byteValue4 = *bytePointer11;
          bytePointer11 = bytePointer14;
        } while (byteValue4 != 0);
        unsignedValue5 = ~unsignedValue5;
        bytePointer11 = bytePointer14 + -unsignedValue5;
        bytePointer14 = (uint8_t *)(parameter1 + 0x160);
        for (unsignedValue8 = unsignedValue5 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
          *(uint32_t *)bytePointer14 = *(uint32_t *)bytePointer11;
          bytePointer11 = bytePointer11 + 4;
          bytePointer14 = bytePointer14 + 4;
        }
        for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
          *bytePointer14 = *bytePointer11;
          bytePointer11 = bytePointer11 + 1;
          bytePointer14 = bytePointer14 + 1;
        }
        unsignedValue6 = Sound_HashBucket((uint8_t *)(parameter1 + 0x160));
        *(uint32_t *)(parameter1 + 0x180) = unsignedValue6;
        unsignedValue6 = Sound_HashName(parameter1 + 0x160);
        *(uint32_t *)(parameter1 + 0x184) = unsignedValue6;
        *(uint32_t *)(parameter1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(parameter1 + 0xb8)) {
    if (1.0 <= *(float *)(parameter1 + 0xb8)) {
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
  *(uint32_t *)(parameter1 + 0x68) = 0;
  *(uint32_t *)(parameter1 + 0x70) = 0;
  *(uint32_t *)(parameter1 + 0x78) = 0;
  *(uint32_t *)(parameter1 + 0x6c) = 0;
  *(uint32_t *)(parameter1 + 0x74) = 0;
  *(uint32_t *)(parameter1 + 0x7c) = 0;
  *(float *)(parameter1 + 0x30) =
       *(float *)(parameter1 + 0xbc) * *(float *)(parameter1 + 0xb8) * *(float *)(parameter1 + 0x30);
  floatValue2 = *(float *)(parameter1 + 0xc0);
  floatValue3 = *(float *)(parameter1 + 0x34);
  unsignedPointer12 = (uint32_t *)(parameter1 + 0x88);
  unsignedPointer15 = (uint32_t *)(parameter1 + 0x50);
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *unsignedPointer15 = *unsignedPointer12;
    unsignedPointer12 = unsignedPointer12 + 1;
    unsignedPointer15 = unsignedPointer15 + 1;
  }
  *(float *)(parameter1 + 0x34) = floatValue2 * floatValue3;
  *(double *)(parameter1 + 0x40) = (double)*(float *)(parameter1 + 200);
  *(double *)(parameter1 + 0x48) = (double)*(float *)(parameter1 + 0xcc);
  floatValue17 = (long double)SoundParams_ClampVolume(parameter1 + 0x30);
  *(float *)(parameter1 + 0xd0) = (float)floatValue17;
  return;
}
