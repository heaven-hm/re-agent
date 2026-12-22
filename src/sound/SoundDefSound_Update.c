/*
 * Project I.G.I. (2000) - decompiled function 004E8DC0
 *
 * Name      : SoundDefSound_Update
 * Module    : sound
 * Signature : void SoundDefSound_Update(SoundDefSound * soundDefSound)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_Update(SoundDefSound * soundDefSound)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefSound));
  float * floatPtr1;
  double * doublePtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint8_t byteValue6;
  uint32_t infoEvent;
  uint32_t hBucket;
  int32_t intValue9;
  uint32_t uintValue10;
  double * doublePtr11;
  uint8_t * bytePtr12;
  uint8_t * bytePtr13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  uint8_t * bytePtr16;
  uint32_t * uintPtr17;
  bool byteValue18;
  long double floatValue19;
  double * localVar_2c;
  float * localVar_28;
  int32_t localVar_24;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;

  localVar_2c = (double *)0x0;
  localVar_28 = (float *)0x0;
  intValue9 = *(int32_t *)(text + 0x14);
  localVar_24 = 0;
  infoEvent = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c)])
              (intValue9,&localVar_2c);
  }
  SoundParams_Init((SoundParams *)(uintptr_t)(text + 0x30));
  doublePtr2 = (double *)(text + 0x88);
  uintPtr14 = (uint32_t *)(text + 0xa0);
  doublePtr11 = doublePtr2;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr11 = *uintPtr14;
    uintPtr14 = uintPtr14 + 1;
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  if (localVar_28 != (float *)0x0) {
    stackDouble_20 = (double)(*localVar_28 * (float)*doublePtr2 +
                        localVar_28[1] * (float)*(double *)(text + 0x90) +
                        localVar_28[2] * (float)*(double *)(text + 0x98));
    stackDouble_18 = (double)(localVar_28[4] * (float)*(double *)(text + 0x90) +
                        localVar_28[3] * (float)*doublePtr2 +
                        localVar_28[5] * (float)*(double *)(text + 0x98));
    stackDouble_10 = (double)(localVar_28[7] * (float)*(double *)(text + 0x90) +
                        localVar_28[6] * (float)*doublePtr2 +
                        localVar_28[8] * (float)*(double *)(text + 0x98));
    doublePtr11 = &stackDouble_20;
    doublePtr15 = doublePtr2;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr11;
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
    }
  }
  if (localVar_2c != (double *)0x0) {
    *doublePtr2 = *doublePtr2 + *localVar_2c;
    *(double *)(text + 0x90) = localVar_2c[1] + *(double *)(text + 0x90);
    *(double *)(text + 0x98) = localVar_2c[2] + *(double *)(text + 0x98);
  }
  if (localVar_24 != 0) {
    if (*(int32_t *)(text + 0xb8) != -1) {
      *(uint32_t *)(text + 0x30) = *(uint32_t *)(localVar_24 + 4 + *(int32_t *)(text + 0xb8) * 4)
      ;
    }
    if (*(int32_t *)(text + 0xbc) != -1) {
      *(uint32_t *)(text + 0x34) = *(uint32_t *)(localVar_24 + 4 + *(int32_t *)(text + 0xbc) * 4)
      ;
    }
    if ((*(int32_t *)(text + 0xc0) != -1) &&
       (bytePtr13 = *(uint8_t **)(localVar_24 + 4 + *(int32_t *)(text + 0xc0) * 4), bytePtr13 != (uint8_t *)0x0))
    {
      bytePtr16 = (uint8_t *)(text + 0xff);
      bytePtr12 = bytePtr13;
      do {
        byteValue6 = *bytePtr12;
        byteValue18 = byteValue6 < *bytePtr16;
        if (byteValue6 != *bytePtr16) {
label_004e8f43:
          intValue9 = (1 - (uint32_t)byteValue18) - (uint32_t)(byteValue18 != 0);
          goto label_004e8f48;
        }
        if (byteValue6 == 0) break;
        byteValue6 = bytePtr12[1];
        byteValue18 = byteValue6 < bytePtr16[1];
        if (byteValue6 != bytePtr16[1]) goto label_004e8f43;
        bytePtr12 = bytePtr12 + 2;
        bytePtr16 = bytePtr16 + 2;
      } while (byteValue6 != 0);
      intValue9 = 0;
label_004e8f48:
      if (intValue9 != 0) {
        infoEvent = 0xffffffff;
        do {
          bytePtr16 = bytePtr13;
          if (infoEvent == 0) break;
          infoEvent = infoEvent - 1;
          bytePtr16 = bytePtr13 + 1;
          byteValue6 = *bytePtr13;
          bytePtr13 = bytePtr16;
        } while (byteValue6 != 0);
        infoEvent = ~infoEvent;
        bytePtr13 = bytePtr16 + -infoEvent;
        bytePtr16 = (uint8_t *)(text + 0xff);
        for (uintValue10 = infoEvent >> 2; uintValue10 != 0; uintValue10 = uintValue10 - 1) {
          *(uint32_t *)bytePtr16 = *(uint32_t *)bytePtr13;
          bytePtr13 = bytePtr13 + 4;
          bytePtr16 = bytePtr16 + 4;
        }
        for (infoEvent = infoEvent & 3; infoEvent != 0; infoEvent = infoEvent - 1) {
          *bytePtr16 = *bytePtr13;
          bytePtr13 = bytePtr13 + 1;
          bytePtr16 = bytePtr16 + 1;
        }
        hBucket = Sound_HashBucket((char *)(uintptr_t)((uint8_t *)(text + 0xff)));
        *(uint32_t *)(text + 0x128) = hBucket;
        hBucket = Sound_HashName(text + 0xff);
        *(uint32_t *)(text + 300) = hBucket;
        *(uint32_t *)(text + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(text + 0xc4)) {
    if (1.0 < *(float *)(text + 0xc4)) {
      *(uint32_t *)(text + 0xc4) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(text + 0xc4) = 0;
  }
  if (0.0 <= *(float *)(text + 200)) {
    if (1.0 < *(float *)(text + 200)) {
      *(uint32_t *)(text + 200) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(text + 200) = 0;
  }
  floatValue3 = *(float *)(text + 0xc4);
  floatValue4 = *(float *)(text + 200);
  floatPtr1 = (float *)(text + 0x30);
  floatValue5 = *floatPtr1;
  uintPtr14 = (uint32_t *)(text + 0x88);
  uintPtr17 = (uint32_t *)(text + 0x50);
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *uintPtr17 = *uintPtr14;
    uintPtr14 = uintPtr14 + 1;
    uintPtr17 = uintPtr17 + 1;
  }
  *floatPtr1 = floatValue3 * floatValue4 * floatValue5;
  *(double *)(text + 0x40) = (double)*(float *)(text + 0xd0);
  *(double *)(text + 0x48) = (double)*(float *)(text + 0xd4);
  *(uint32_t *)(text + 0x68) = 0;
  *(uint32_t *)(text + 0x70) = 0;
  *(float *)(text + 0x34) = *(float *)(text + 0xcc) * *(float *)(text + 0x34);
  *(uint32_t *)(text + 0x78) = 0;
  *(uint32_t *)(text + 0x6c) = 0;
  *(uint32_t *)(text + 0x74) = 0;
  *(uint32_t *)(text + 0x7c) = 0;
  *(uint32_t *)(text + 0x80) = *(uint32_t *)(text + 0x120);
  floatValue19 = (long double)SoundParams_ClampVolume(floatPtr1);
  *(float *)(text + 0xd8) = (float)floatValue19;
  return;

}
