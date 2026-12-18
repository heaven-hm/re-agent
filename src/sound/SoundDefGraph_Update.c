/*
 * Project I.G.I. (2000) - decompiled function 004EAEB0
 *
 * Name      : SoundDefGraph_Update
 * Module    : sound
 * Signature : void SoundDefGraph_Update(SoundDefGraph * soundDefGraph)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_Update(SoundDefGraph * soundDefGraph)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefGraph));
  double * doublePtr1;
  float floatValue2;
  float floatValue3;
  uint8_t byteValue4;
  uint32_t infoEvent;
  uint32_t hBucket;
  int32_t intValue7;
  uint32_t uintValue8;
  double * doublePtr9;
  uint8_t * bytePtr10;
  uint8_t * bytePtr11;
  uint32_t * uintPtr12;
  double * doublePtr13;
  uint8_t * bytePtr14;
  uint32_t * uintPtr15;
  bool byteValue16;
  long double floatValue17;
  double * localVar_2c;
  float * localVar_28;
  int32_t localVar_24;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;

  localVar_2c = (double *)0x0;
  localVar_28 = (float *)0x0;
  intValue7 = *(int32_t *)(text + 0x14);
  localVar_24 = 0;
  infoEvent = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue7 + 0x1c)])
              (intValue7,&localVar_2c);
  }
  SoundParams_Init((SoundParams *)(uintptr_t)(text + 0x30));
  doublePtr1 = (double *)(text + 0x88);
  uintPtr12 = (uint32_t *)(text + 0xa0);
  doublePtr9 = doublePtr1;
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *(uint32_t *)doublePtr9 = *uintPtr12;
    uintPtr12 = uintPtr12 + 1;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
  }
  if (localVar_28 != (float *)0x0) {
    stackDouble_20 = (double)(*localVar_28 * (float)*doublePtr1 +
                        localVar_28[2] * (float)*(double *)(text + 0x98) +
                        localVar_28[1] * (float)*(double *)(text + 0x90));
    stackDouble_18 = (double)(localVar_28[3] * (float)*doublePtr1 +
                        localVar_28[5] * (float)*(double *)(text + 0x98) +
                        localVar_28[4] * (float)*(double *)(text + 0x90));
    stackDouble_10 = (double)(localVar_28[6] * (float)*doublePtr1 +
                        localVar_28[8] * (float)*(double *)(text + 0x98) +
                        localVar_28[7] * (float)*(double *)(text + 0x90));
    doublePtr9 = &stackDouble_20;
    doublePtr13 = doublePtr1;
    for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
      *(uint32_t *)doublePtr13 = *(uint32_t *)doublePtr9;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
    }
  }
  if (localVar_2c != (double *)0x0) {
    *doublePtr1 = *localVar_2c + *doublePtr1;
    *(double *)(text + 0x90) = localVar_2c[1] + *(double *)(text + 0x90);
    *(double *)(text + 0x98) = localVar_2c[2] + *(double *)(text + 0x98);
  }
  if (localVar_24 != 0) {
    if (*(int32_t *)(text + 0xd8) != -1) {
      floatValue2 = *(float *)(localVar_24 + 4 + *(int32_t *)(text + 0xd8) * 4);
      if (floatValue2 < 0.0) {
        *(uint32_t *)(text + 0x30) = 0;
      }
      else {
        SoundGraph_Eval((float *)(uintptr_t)(text + 0x30), (const float *)(uintptr_t)(text + 0xe8), (float)(floatValue2));
      }
    }
    if (*(int32_t *)(text + 0xdc) != -1) {
      SoundGraph_Eval((float *)(uintptr_t)(text + 0x34), (const float *)(uintptr_t)(text + 0x114), (float)(*(uint32_t *)(localVar_24 + 4 + *(int32_t *)(text + 0xdc) * 4)));
    }
    if (*(int32_t *)(text + 0xe0) != -1) {
      *(float *)(text + 0x34) =
           *(float *)(localVar_24 + 4 + *(int32_t *)(text + 0xe0) * 4) + *(float *)(text + 0x34);
    }
    if ((*(int32_t *)(text + 0xe4) != -1) &&
       (bytePtr11 = *(uint8_t **)(localVar_24 + 4 + *(int32_t *)(text + 0xe4) * 4), bytePtr11 != (uint8_t *)0x0))
    {
      bytePtr14 = (uint8_t *)(text + 0x160);
      bytePtr10 = bytePtr11;
      do {
        byteValue4 = *bytePtr10;
        byteValue16 = byteValue4 < *bytePtr14;
        if (byteValue4 != *bytePtr14) {
label_004eb090:
          intValue7 = (1 - (uint32_t)byteValue16) - (uint32_t)(byteValue16 != 0);
          goto label_004eb095;
        }
        if (byteValue4 == 0) break;
        byteValue4 = bytePtr10[1];
        byteValue16 = byteValue4 < bytePtr14[1];
        if (byteValue4 != bytePtr14[1]) goto label_004eb090;
        bytePtr10 = bytePtr10 + 2;
        bytePtr14 = bytePtr14 + 2;
      } while (byteValue4 != 0);
      intValue7 = 0;
label_004eb095:
      if (intValue7 != 0) {
        infoEvent = 0xffffffff;
        do {
          bytePtr14 = bytePtr11;
          if (infoEvent == 0) break;
          infoEvent = infoEvent - 1;
          bytePtr14 = bytePtr11 + 1;
          byteValue4 = *bytePtr11;
          bytePtr11 = bytePtr14;
        } while (byteValue4 != 0);
        infoEvent = ~infoEvent;
        bytePtr11 = bytePtr14 + -infoEvent;
        bytePtr14 = (uint8_t *)(text + 0x160);
        for (uintValue8 = infoEvent >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
          *(uint32_t *)bytePtr14 = *(uint32_t *)bytePtr11;
          bytePtr11 = bytePtr11 + 4;
          bytePtr14 = bytePtr14 + 4;
        }
        for (infoEvent = infoEvent & 3; infoEvent != 0; infoEvent = infoEvent - 1) {
          *bytePtr14 = *bytePtr11;
          bytePtr11 = bytePtr11 + 1;
          bytePtr14 = bytePtr14 + 1;
        }
        hBucket = Sound_HashBucket((char *)(uintptr_t)((uint8_t *)(text + 0x160)));
        *(uint32_t *)(text + 0x180) = hBucket;
        hBucket = Sound_HashName(text + 0x160);
        *(uint32_t *)(text + 0x184) = hBucket;
        *(uint32_t *)(text + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(text + 0xb8)) {
    if (1.0 <= *(float *)(text + 0xb8)) {
      *(uint32_t *)(text + 0xb8) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(text + 0xb8) = 0;
  }
  if (0.0 <= *(float *)(text + 0xbc)) {
    if (1.0 < *(float *)(text + 0xbc)) {
      *(uint32_t *)(text + 0xbc) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(text + 0xbc) = 0;
  }
  *(uint32_t *)(text + 0x68) = 0;
  *(uint32_t *)(text + 0x70) = 0;
  *(uint32_t *)(text + 0x78) = 0;
  *(uint32_t *)(text + 0x6c) = 0;
  *(uint32_t *)(text + 0x74) = 0;
  *(uint32_t *)(text + 0x7c) = 0;
  *(float *)(text + 0x30) =
       *(float *)(text + 0xbc) * *(float *)(text + 0xb8) * *(float *)(text + 0x30);
  floatValue2 = *(float *)(text + 0xc0);
  floatValue3 = *(float *)(text + 0x34);
  uintPtr12 = (uint32_t *)(text + 0x88);
  uintPtr15 = (uint32_t *)(text + 0x50);
  for (intValue7 = 6; intValue7 != 0; intValue7 = intValue7 + -1) {
    *uintPtr15 = *uintPtr12;
    uintPtr12 = uintPtr12 + 1;
    uintPtr15 = uintPtr15 + 1;
  }
  *(float *)(text + 0x34) = floatValue2 * floatValue3;
  *(double *)(text + 0x40) = (double)*(float *)(text + 200);
  *(double *)(text + 0x48) = (double)*(float *)(text + 0xcc);
  floatValue17 = (long double)SoundParams_ClampVolume(text + 0x30);
  *(float *)(text + 0xd0) = (float)floatValue17;
  return;

}
