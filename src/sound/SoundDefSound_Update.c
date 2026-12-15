/*
 * Project I.G.I. (2000) - decompiled function 004E8DC0
 *
 * Name      : SoundDefSound_Update
 * Module    : sound
 * Signature : uint32_t SoundDefSound_Update(int32_t arg1)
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

uint32_t SoundDefSound_Update(int32_t arg1)
{
  float * fPtr1;
  double * dPtr2;
  float fVal3;
  float fVal4;
  float fVal5;
  uint8_t bVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  int32_t iVal9;
  uint32_t uVal10;
  double * dPtr11;
  uint8_t * bPtr12;
  uint8_t * bPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  uint8_t * bPtr16;
  uint32_t * uPtr17;
  bool bVal18;
  long double fVal19;
  double * local_2c;
  float * local_28;
  int32_t local_24;
  double stackD_20;
  double stackD_18;
  double stackD_10;

  local_2c = (double *)0x0;
  local_28 = (float *)0x0;
  iVal9 = *(int32_t *)(arg1 + 0x14);
  local_24 = 0;
  uVal7 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)])
              (iVal9,&local_2c);
  }
  SoundParams_Init(arg1 + 0x30);
  dPtr2 = (double *)(arg1 + 0x88);
  uPtr14 = (uint32_t *)(arg1 + 0xa0);
  dPtr11 = dPtr2;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr11 = *uPtr14;
    uPtr14 = uPtr14 + 1;
    dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
  }
  if (local_28 != (float *)0x0) {
    stackD_20 = (double)(*local_28 * (float)*dPtr2 +
                        local_28[1] * (float)*(double *)(arg1 + 0x90) +
                        local_28[2] * (float)*(double *)(arg1 + 0x98));
    stackD_18 = (double)(local_28[4] * (float)*(double *)(arg1 + 0x90) +
                        local_28[3] * (float)*dPtr2 +
                        local_28[5] * (float)*(double *)(arg1 + 0x98));
    stackD_10 = (double)(local_28[7] * (float)*(double *)(arg1 + 0x90) +
                        local_28[6] * (float)*dPtr2 +
                        local_28[8] * (float)*(double *)(arg1 + 0x98));
    dPtr11 = &stackD_20;
    dPtr15 = dPtr2;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *(uint32_t *)dPtr15 = *(uint32_t *)dPtr11;
      dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
    }
  }
  if (local_2c != (double *)0x0) {
    *dPtr2 = *dPtr2 + *local_2c;
    *(double *)(arg1 + 0x90) = local_2c[1] + *(double *)(arg1 + 0x90);
    *(double *)(arg1 + 0x98) = local_2c[2] + *(double *)(arg1 + 0x98);
  }
  if (local_24 != 0) {
    if (*(int32_t *)(arg1 + 0xb8) != -1) {
      *(uint32_t *)(arg1 + 0x30) = *(uint32_t *)(local_24 + 4 + *(int32_t *)(arg1 + 0xb8) * 4)
      ;
    }
    if (*(int32_t *)(arg1 + 0xbc) != -1) {
      *(uint32_t *)(arg1 + 0x34) = *(uint32_t *)(local_24 + 4 + *(int32_t *)(arg1 + 0xbc) * 4)
      ;
    }
    if ((*(int32_t *)(arg1 + 0xc0) != -1) &&
       (bPtr13 = *(uint8_t **)(local_24 + 4 + *(int32_t *)(arg1 + 0xc0) * 4), bPtr13 != (uint8_t *)0x0))
    {
      bPtr16 = (uint8_t *)(arg1 + 0xff);
      bPtr12 = bPtr13;
      do {
        bVal6 = *bPtr12;
        bVal18 = bVal6 < *bPtr16;
        if (bVal6 != *bPtr16) {
label_004e8f43:
          iVal9 = (1 - (uint32_t)bVal18) - (uint32_t)(bVal18 != 0);
          goto label_004e8f48;
        }
        if (bVal6 == 0) break;
        bVal6 = bPtr12[1];
        bVal18 = bVal6 < bPtr16[1];
        if (bVal6 != bPtr16[1]) goto label_004e8f43;
        bPtr12 = bPtr12 + 2;
        bPtr16 = bPtr16 + 2;
      } while (bVal6 != 0);
      iVal9 = 0;
label_004e8f48:
      if (iVal9 != 0) {
        uVal7 = 0xffffffff;
        do {
          bPtr16 = bPtr13;
          if (uVal7 == 0) break;
          uVal7 = uVal7 - 1;
          bPtr16 = bPtr13 + 1;
          bVal6 = *bPtr13;
          bPtr13 = bPtr16;
        } while (bVal6 != 0);
        uVal7 = ~uVal7;
        bPtr13 = bPtr16 + -uVal7;
        bPtr16 = (uint8_t *)(arg1 + 0xff);
        for (uVal10 = uVal7 >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
          *(uint32_t *)bPtr16 = *(uint32_t *)bPtr13;
          bPtr13 = bPtr13 + 4;
          bPtr16 = bPtr16 + 4;
        }
        for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
          *bPtr16 = *bPtr13;
          bPtr13 = bPtr13 + 1;
          bPtr16 = bPtr16 + 1;
        }
        uVal8 = Sound_HashBucket((uint8_t *)(arg1 + 0xff));
        *(uint32_t *)(arg1 + 0x128) = uVal8;
        uVal8 = Sound_HashName(arg1 + 0xff);
        *(uint32_t *)(arg1 + 300) = uVal8;
        *(uint32_t *)(arg1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(arg1 + 0xc4)) {
    if (1.0 < *(float *)(arg1 + 0xc4)) {
      *(uint32_t *)(arg1 + 0xc4) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 0xc4) = 0;
  }
  if (0.0 <= *(float *)(arg1 + 200)) {
    if (1.0 < *(float *)(arg1 + 200)) {
      *(uint32_t *)(arg1 + 200) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(arg1 + 200) = 0;
  }
  fVal3 = *(float *)(arg1 + 0xc4);
  fVal4 = *(float *)(arg1 + 200);
  fPtr1 = (float *)(arg1 + 0x30);
  fVal5 = *fPtr1;
  uPtr14 = (uint32_t *)(arg1 + 0x88);
  uPtr17 = (uint32_t *)(arg1 + 0x50);
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *uPtr17 = *uPtr14;
    uPtr14 = uPtr14 + 1;
    uPtr17 = uPtr17 + 1;
  }
  *fPtr1 = fVal3 * fVal4 * fVal5;
  *(double *)(arg1 + 0x40) = (double)*(float *)(arg1 + 0xd0);
  *(double *)(arg1 + 0x48) = (double)*(float *)(arg1 + 0xd4);
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0;
  *(float *)(arg1 + 0x34) = *(float *)(arg1 + 0xcc) * *(float *)(arg1 + 0x34);
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(uint32_t *)(arg1 + 0x80) = *(uint32_t *)(arg1 + 0x120);
  fVal19 = (long double)SoundParams_ClampVolume(fPtr1);
  *(float *)(arg1 + 0xd8) = (float)fVal19;
  return;
}
