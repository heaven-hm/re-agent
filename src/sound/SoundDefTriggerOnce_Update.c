/*
 * Project I.G.I. (2000) - decompiled function 004EA040
 *
 * Name      : SoundDefTriggerOnce_Update
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Update(SoundDefTriggerOnce * soundDefTriggerOnce)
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

void SoundDefTriggerOnce_Update(SoundDefTriggerOnce * soundDefTriggerOnce)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefTriggerOnce));
  float * floatPtr1;
  double * doublePtr2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint8_t byteValue6;
  char charValue7;
  uint32_t infoEvent;
  uint32_t hBucket;
  int32_t intValue10;
  uint32_t uintValue11;
  double * doublePtr12;
  uint8_t * bytePtr13;
  uint8_t * bytePtr14;
  uint32_t * uintPtr15;
  double * doublePtr16;
  uint8_t * bytePtr17;
  uint32_t * uintPtr18;
  bool byteValue19;
  long double floatValue20;
  char localVar_35;
  char stackChar_34;
  double * localVar_2c;
  float * localVar_28;
  int32_t localVar_24;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;

  localVar_2c = (double *)0x0;
  localVar_28 = (float *)0x0;
  intValue10 = *(int32_t *)(text + 0x14);
  localVar_35 = '\0';
  localVar_24 = 0;
  infoEvent = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(infoEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)])
              (intValue10,&localVar_2c);
  }
  SoundParams_Init((SoundParams *)(uintptr_t)(text + 0x30));
  doublePtr2 = (double *)(text + 0x88);
  uintPtr15 = (uint32_t *)(text + 0xa0);
  doublePtr12 = doublePtr2;
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *(uint32_t *)doublePtr12 = *uintPtr15;
    uintPtr15 = uintPtr15 + 1;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
  }
  if (localVar_28 != (float *)0x0) {
    stackDouble_20 = (double)(*localVar_28 * (float)*doublePtr2 +
                        localVar_28[2] * (float)*(double *)(text + 0x98) +
                        localVar_28[1] * (float)*(double *)(text + 0x90));
    stackDouble_18 = (double)(localVar_28[3] * (float)*doublePtr2 +
                        localVar_28[5] * (float)*(double *)(text + 0x98) +
                        localVar_28[4] * (float)*(double *)(text + 0x90));
    stackDouble_10 = (double)(localVar_28[6] * (float)*doublePtr2 +
                        localVar_28[8] * (float)*(double *)(text + 0x98) +
                        localVar_28[7] * (float)*(double *)(text + 0x90));
    doublePtr12 = &stackDouble_20;
    doublePtr16 = doublePtr2;
    for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
      *(uint32_t *)doublePtr16 = *(uint32_t *)doublePtr12;
      doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    }
  }
  if (localVar_2c != (double *)0x0) {
    *doublePtr2 = *localVar_2c + *doublePtr2;
    *(double *)(text + 0x90) = localVar_2c[1] + *(double *)(text + 0x90);
    *(double *)(text + 0x98) = localVar_2c[2] + *(double *)(text + 0x98);
  }
  if (localVar_24 != 0) {
    if (*(int32_t *)(text + 0xd4) != -1) {
      *(uint32_t *)(text + 0x30) = *(uint32_t *)(localVar_24 + 4 + *(int32_t *)(text + 0xd4) * 4)
      ;
    }
    if (*(int32_t *)(text + 0xd8) != -1) {
      *(uint32_t *)(text + 0x34) = *(uint32_t *)(localVar_24 + 4 + *(int32_t *)(text + 0xd8) * 4)
      ;
    }
    if (*(int32_t *)(text + 0xd0) != -1) {
      floatValue3 = *(float *)(localVar_24 + 4 + *(int32_t *)(text + 0xd0) * 4);
      if (*(char *)(text + 0xe1) == '\0') {
        stackChar_34 = (char)(int64_t)ROUND(floatValue3);
        localVar_35 = stackChar_34;
      }
      else if (floatValue3 == 0.0) {
        localVar_35 = '\x01';
      }
      else {
        localVar_35 = '\0';
      }
    }
    if ((*(int32_t *)(text + 0xdc) != -1) &&
       (bytePtr14 = *(uint8_t **)(localVar_24 + 4 + *(int32_t *)(text + 0xdc) * 4), bytePtr14 != (uint8_t *)0x0))
    {
      bytePtr17 = (uint8_t *)(text + 0x103);
      bytePtr13 = bytePtr14;
      do {
        byteValue6 = *bytePtr13;
        byteValue19 = byteValue6 < *bytePtr17;
        if (byteValue6 != *bytePtr17) {
label_004ea208:
          intValue10 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
          goto label_004ea20d;
        }
        if (byteValue6 == 0) break;
        byteValue6 = bytePtr13[1];
        byteValue19 = byteValue6 < bytePtr17[1];
        if (byteValue6 != bytePtr17[1]) goto label_004ea208;
        bytePtr13 = bytePtr13 + 2;
        bytePtr17 = bytePtr17 + 2;
      } while (byteValue6 != 0);
      intValue10 = 0;
label_004ea20d:
      if (intValue10 != 0) {
        infoEvent = 0xffffffff;
        do {
          bytePtr17 = bytePtr14;
          if (infoEvent == 0) break;
          infoEvent = infoEvent - 1;
          bytePtr17 = bytePtr14 + 1;
          byteValue6 = *bytePtr14;
          bytePtr14 = bytePtr17;
        } while (byteValue6 != 0);
        infoEvent = ~infoEvent;
        bytePtr14 = bytePtr17 + -infoEvent;
        bytePtr17 = (uint8_t *)(text + 0x103);
        for (uintValue11 = infoEvent >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
          *(uint32_t *)bytePtr17 = *(uint32_t *)bytePtr14;
          bytePtr14 = bytePtr14 + 4;
          bytePtr17 = bytePtr17 + 4;
        }
        for (infoEvent = infoEvent & 3; infoEvent != 0; infoEvent = infoEvent - 1) {
          *bytePtr17 = *bytePtr14;
          bytePtr14 = bytePtr14 + 1;
          bytePtr17 = bytePtr17 + 1;
        }
        hBucket = Sound_HashBucket((char *)(uintptr_t)((uint8_t *)(text + 0x103)));
        *(uint32_t *)(text + 0x130) = hBucket;
        hBucket = Sound_HashName(text + 0x103);
        *(uint32_t *)(text + 0x134) = hBucket;
        *(uint32_t *)(text + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(text + 0xb8)) {
    if (1.0 < *(float *)(text + 0xb8)) {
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
  floatValue3 = *(float *)(text + 0xb8);
  floatValue4 = *(float *)(text + 0xbc);
  floatPtr1 = (float *)(text + 0x30);
  floatValue5 = *floatPtr1;
  uintPtr15 = (uint32_t *)(text + 0x88);
  uintPtr18 = (uint32_t *)(text + 0x50);
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr18 = *uintPtr15;
    uintPtr15 = uintPtr15 + 1;
    uintPtr18 = uintPtr18 + 1;
  }
  *floatPtr1 = floatValue3 * floatValue4 * floatValue5;
  *(double *)(text + 0x40) = (double)*(float *)(text + 0xc4);
  *(double *)(text + 0x48) = (double)*(float *)(text + 200);
  *(uint32_t *)(text + 0x68) = 0;
  *(uint32_t *)(text + 0x70) = 0;
  *(float *)(text + 0x34) = *(float *)(text + 0xc0) * *(float *)(text + 0x34);
  *(uint32_t *)(text + 0x78) = 0;
  *(uint32_t *)(text + 0x6c) = 0;
  *(uint32_t *)(text + 0x74) = 0;
  *(uint32_t *)(text + 0x7c) = 0;
  *(uint32_t *)(text + 0x80) = *(uint32_t *)(text + 0x128);
  floatValue20 = (long double)SoundParams_ClampVolume(floatPtr1);
  *(float *)(text + 0xcc) = (float)floatValue20;
  if (*(char *)(text + 0x123) == '\0') {
    if (localVar_35 != '\0') {
      *(uint32_t *)(text + 0x128) = 0;
      *(uint8_t *)(text + 0x123) = 1;
    }
  }
  else {
    if (*(float *)(text + 300) < 0.0) {
      if ((*(char *)(text + 0xe0) == '\0') &&
         (charValue7 = SoundHandle_IsPlaying((const SoundHandle *)(uintptr_t)(text + 0x20)), charValue7 != '\0')) {
        return;
      }
    }
    else if (*(float *)(text + 0x128) < *(float *)(text + 300)) {
      return;
    }
    if (localVar_35 == '\0') {
      *(uint8_t *)(text + 0x123) = 0;
      return;
    }
  }
  return;

}
