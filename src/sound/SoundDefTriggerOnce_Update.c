/*
 * Project I.G.I. (2000) - decompiled function 004EA040
 *
 * Name      : SoundDefTriggerOnce_Update
 * Module    : sound
 * Signature : uint32_t SoundDefTriggerOnce_Update(int32_t arg1)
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

uint32_t SoundDefTriggerOnce_Update(int32_t arg1)
{
  float * fPtr1;
  double * dPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint8_t bVal6;
  char cVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  int32_t iVal10;
  uint32_t uVal11;
  double * dPtr12;
  uint8_t * bPtr13;
  uint8_t * bPtr14;
  uint32_t * uPtr15;
  double * dPtr16;
  uint8_t * bPtr17;
  uint32_t * uPtr18;
  bool bVal19;
  long double fVal20;
  char local_35;
  char stackC_34;
  double * local_2c;
  float * local_28;
  int32_t local_24;
  double stackD_20;
  double stackD_18;
  double stackD_10;

  local_2c = (double *)0x0;
  local_28 = (float *)0x0;
  iVal10 = *(int32_t *)(arg1 + 0x14);
  local_35 = '\0';
  local_24 = 0;
  uVal8 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
              (iVal10,&local_2c);
  }
  SoundParams_Init(arg1 + 0x30);
  dPtr2 = (double *)(arg1 + 0x88);
  uPtr15 = (uint32_t *)(arg1 + 0xa0);
  dPtr12 = dPtr2;
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *(uint32_t *)dPtr12 = *uPtr15;
    uPtr15 = uPtr15 + 1;
    dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
  }
  if (local_28 != (float *)0x0) {
    stackD_20 = (double)(*local_28 * (float)*dPtr2 +
                        local_28[2] * (float)*(double *)(arg1 + 0x98) +
                        local_28[1] * (float)*(double *)(arg1 + 0x90));
    stackD_18 = (double)(local_28[3] * (float)*dPtr2 +
                        local_28[5] * (float)*(double *)(arg1 + 0x98) +
                        local_28[4] * (float)*(double *)(arg1 + 0x90));
    stackD_10 = (double)(local_28[6] * (float)*dPtr2 +
                        local_28[8] * (float)*(double *)(arg1 + 0x98) +
                        local_28[7] * (float)*(double *)(arg1 + 0x90));
    dPtr12 = &stackD_20;
    dPtr16 = dPtr2;
    for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
      *(uint32_t *)dPtr16 = *(uint32_t *)dPtr12;
      dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    }
  }
  if (local_2c != (double *)0x0) {
    *dPtr2 = *local_2c + *dPtr2;
    *(double *)(arg1 + 0x90) = local_2c[1] + *(double *)(arg1 + 0x90);
    *(double *)(arg1 + 0x98) = local_2c[2] + *(double *)(arg1 + 0x98);
  }
  if (local_24 != 0) {
    if (*(int32_t *)(arg1 + 0xd4) != -1) {
      *(uint32_t *)(arg1 + 0x30) = *(uint32_t *)(local_24 + 4 + *(int32_t *)(arg1 + 0xd4) * 4)
      ;
    }
    if (*(int32_t *)(arg1 + 0xd8) != -1) {
      *(uint32_t *)(arg1 + 0x34) = *(uint32_t *)(local_24 + 4 + *(int32_t *)(arg1 + 0xd8) * 4)
      ;
    }
    if (*(int32_t *)(arg1 + 0xd0) != -1) {
      fVal3 = *(float *)(local_24 + 4 + *(int32_t *)(arg1 + 0xd0) * 4);
      if (*(char *)(arg1 + 0xe1) == '\0') {
        stackC_34 = (char)(int64_t)ROUND(fVal3);
        local_35 = stackC_34;
      }
      else if (fVal3 == 0.0) {
        local_35 = '\x01';
      }
      else {
        local_35 = '\0';
      }
    }
    if ((*(int32_t *)(arg1 + 0xdc) != -1) &&
       (bPtr14 = *(uint8_t **)(local_24 + 4 + *(int32_t *)(arg1 + 0xdc) * 4), bPtr14 != (uint8_t *)0x0))
    {
      bPtr17 = (uint8_t *)(arg1 + 0x103);
      bPtr13 = bPtr14;
      do {
        bVal6 = *bPtr13;
        bVal19 = bVal6 < *bPtr17;
        if (bVal6 != *bPtr17) {
label_004ea208:
          iVal10 = (1 - (uint32_t)bVal19) - (uint32_t)(bVal19 != 0);
          goto label_004ea20d;
        }
        if (bVal6 == 0) break;
        bVal6 = bPtr13[1];
        bVal19 = bVal6 < bPtr17[1];
        if (bVal6 != bPtr17[1]) goto label_004ea208;
        bPtr13 = bPtr13 + 2;
        bPtr17 = bPtr17 + 2;
      } while (bVal6 != 0);
      iVal10 = 0;
label_004ea20d:
      if (iVal10 != 0) {
        uVal8 = 0xffffffff;
        do {
          bPtr17 = bPtr14;
          if (uVal8 == 0) break;
          uVal8 = uVal8 - 1;
          bPtr17 = bPtr14 + 1;
          bVal6 = *bPtr14;
          bPtr14 = bPtr17;
        } while (bVal6 != 0);
        uVal8 = ~uVal8;
        bPtr14 = bPtr17 + -uVal8;
        bPtr17 = (uint8_t *)(arg1 + 0x103);
        for (uVal11 = uVal8 >> 2; uVal11 != 0; uVal11 = uVal11 - 1) {
          *(uint32_t *)bPtr17 = *(uint32_t *)bPtr14;
          bPtr14 = bPtr14 + 4;
          bPtr17 = bPtr17 + 4;
        }
        for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
          *bPtr17 = *bPtr14;
          bPtr14 = bPtr14 + 1;
          bPtr17 = bPtr17 + 1;
        }
        uVal9 = Sound_HashBucket((uint8_t *)(arg1 + 0x103));
        *(uint32_t *)(arg1 + 0x130) = uVal9;
        uVal9 = Sound_HashName(arg1 + 0x103);
        *(uint32_t *)(arg1 + 0x134) = uVal9;
        *(uint32_t *)(arg1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(arg1 + 0xb8)) {
    if (1.0 < *(float *)(arg1 + 0xb8)) {
      *(uint32_t *)(arg1 + 0xb8) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0xb8) = 0;
  }
  if (0.0 <= *(float *)(arg1 + 0xbc)) {
    if (1.0 < *(float *)(arg1 + 0xbc)) {
      *(uint32_t *)(arg1 + 0xbc) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0xbc) = 0;
  }
  fVal3 = *(float *)(arg1 + 0xb8);
  fVal4 = *(float *)(arg1 + 0xbc);
  fPtr1 = (float *)(arg1 + 0x30);
  fVal5 = *fPtr1;
  uPtr15 = (uint32_t *)(arg1 + 0x88);
  uPtr18 = (uint32_t *)(arg1 + 0x50);
  for (iVal10 = 6; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr18 = *uPtr15;
    uPtr15 = uPtr15 + 1;
    uPtr18 = uPtr18 + 1;
  }
  *fPtr1 = fVal3 * fVal4 * fVal5;
  *(double *)(arg1 + 0x40) = (double)*(float *)(arg1 + 0xc4);
  *(double *)(arg1 + 0x48) = (double)*(float *)(arg1 + 200);
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0;
  *(float *)(arg1 + 0x34) = *(float *)(arg1 + 0xc0) * *(float *)(arg1 + 0x34);
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = *(uint32_t *)(arg1 + 0x128);
  fVal20 = (long double)SoundParams_ClampVolume(fPtr1);
  *(float *)(arg1 + 0xcc) = (float)fVal20;
  if (*(char *)(arg1 + 0x123) == '\0') {
    if (local_35 != '\0') {
      *(uint32_t *)(arg1 + 0x128) = 0;
      *(uint8_t *)(arg1 + 0x123) = 1;
    }
  }
  else {
    if (*(float *)(arg1 + 300) < 0.0) {
      if ((*(char *)(arg1 + 0xe0) == '\0') &&
         (cVal7 = SoundHandle_IsPlaying(arg1 + 0x20), cVal7 != '\0')) {
        return;
      }
    }
    else if (*(float *)(arg1 + 0x128) < *(float *)(arg1 + 300)) {
      return;
    }
    if (local_35 == '\0') {
      *(uint8_t *)(arg1 + 0x123) = 0;
      return;
    }
  }
  return;
}
