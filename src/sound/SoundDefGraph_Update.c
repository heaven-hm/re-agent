/*
 * Project I.G.I. (2000) - decompiled function 004EAEB0
 *
 * Name      : SoundDefGraph_Update
 * Module    : sound
 * Signature : uint32_t SoundDefGraph_Update(int32_t arg1)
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

uint32_t SoundDefGraph_Update(int32_t arg1)
{
  double * dPtr1;
  float fVal2;
  float fVal3;
  uint8_t bVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  double * dPtr9;
  uint8_t * bPtr10;
  uint8_t * bPtr11;
  uint32_t * uPtr12;
  double * dPtr13;
  uint8_t * bPtr14;
  uint32_t * uPtr15;
  bool bVal16;
  long double fVal17;
  double * local_2c;
  float * local_28;
  int32_t local_24;
  double stackD_20;
  double stackD_18;
  double stackD_10;

  local_2c = (double *)0x0;
  local_28 = (float *)0x0;
  iVal7 = *(int32_t *)(arg1 + 0x14);
  local_24 = 0;
  uVal5 = Sound_GetInfoEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal7 + 0x1c)])
              (iVal7,&local_2c);
  }
  SoundParams_Init(arg1 + 0x30);
  dPtr1 = (double *)(arg1 + 0x88);
  uPtr12 = (uint32_t *)(arg1 + 0xa0);
  dPtr9 = dPtr1;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr9 = *uPtr12;
    uPtr12 = uPtr12 + 1;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
  }
  if (local_28 != (float *)0x0) {
    stackD_20 = (double)(*local_28 * (float)*dPtr1 +
                        local_28[2] * (float)*(double *)(arg1 + 0x98) +
                        local_28[1] * (float)*(double *)(arg1 + 0x90));
    stackD_18 = (double)(local_28[3] * (float)*dPtr1 +
                        local_28[5] * (float)*(double *)(arg1 + 0x98) +
                        local_28[4] * (float)*(double *)(arg1 + 0x90));
    stackD_10 = (double)(local_28[6] * (float)*dPtr1 +
                        local_28[8] * (float)*(double *)(arg1 + 0x98) +
                        local_28[7] * (float)*(double *)(arg1 + 0x90));
    dPtr9 = &stackD_20;
    dPtr13 = dPtr1;
    for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
      *(uint32_t *)dPtr13 = *(uint32_t *)dPtr9;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
    }
  }
  if (local_2c != (double *)0x0) {
    *dPtr1 = *local_2c + *dPtr1;
    *(double *)(arg1 + 0x90) = local_2c[1] + *(double *)(arg1 + 0x90);
    *(double *)(arg1 + 0x98) = local_2c[2] + *(double *)(arg1 + 0x98);
  }
  if (local_24 != 0) {
    if (*(int32_t *)(arg1 + 0xd8) != -1) {
      fVal2 = *(float *)(local_24 + 4 + *(int32_t *)(arg1 + 0xd8) * 4);
      if (fVal2 < 0.0) {
        *(uint32_t *)(arg1 + 0x30) = 0;
      }
      else {
        SoundGraph_Eval(arg1 + 0x30,arg1 + 0xe8,fVal2);
      }
    }
    if (*(int32_t *)(arg1 + 0xdc) != -1) {
      SoundGraph_Eval(arg1 + 0x34,arg1 + 0x114,
                      *(uint32_t *)(local_24 + 4 + *(int32_t *)(arg1 + 0xdc) * 4));
    }
    if (*(int32_t *)(arg1 + 0xe0) != -1) {
      *(float *)(arg1 + 0x34) =
           *(float *)(local_24 + 4 + *(int32_t *)(arg1 + 0xe0) * 4) + *(float *)(arg1 + 0x34);
    }
    if ((*(int32_t *)(arg1 + 0xe4) != -1) &&
       (bPtr11 = *(uint8_t **)(local_24 + 4 + *(int32_t *)(arg1 + 0xe4) * 4), bPtr11 != (uint8_t *)0x0))
    {
      bPtr14 = (uint8_t *)(arg1 + 0x160);
      bPtr10 = bPtr11;
      do {
        bVal4 = *bPtr10;
        bVal16 = bVal4 < *bPtr14;
        if (bVal4 != *bPtr14) {
label_004eb090:
          iVal7 = (1 - (uint32_t)bVal16) - (uint32_t)(bVal16 != 0);
          goto label_004eb095;
        }
        if (bVal4 == 0) break;
        bVal4 = bPtr10[1];
        bVal16 = bVal4 < bPtr14[1];
        if (bVal4 != bPtr14[1]) goto label_004eb090;
        bPtr10 = bPtr10 + 2;
        bPtr14 = bPtr14 + 2;
      } while (bVal4 != 0);
      iVal7 = 0;
label_004eb095:
      if (iVal7 != 0) {
        uVal5 = 0xffffffff;
        do {
          bPtr14 = bPtr11;
          if (uVal5 == 0) break;
          uVal5 = uVal5 - 1;
          bPtr14 = bPtr11 + 1;
          bVal4 = *bPtr11;
          bPtr11 = bPtr14;
        } while (bVal4 != 0);
        uVal5 = ~uVal5;
        bPtr11 = bPtr14 + -uVal5;
        bPtr14 = (uint8_t *)(arg1 + 0x160);
        for (uVal8 = uVal5 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
          *(uint32_t *)bPtr14 = *(uint32_t *)bPtr11;
          bPtr11 = bPtr11 + 4;
          bPtr14 = bPtr14 + 4;
        }
        for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
          *bPtr14 = *bPtr11;
          bPtr11 = bPtr11 + 1;
          bPtr14 = bPtr14 + 1;
        }
        uVal6 = Sound_HashBucket((uint8_t *)(arg1 + 0x160));
        *(uint32_t *)(arg1 + 0x180) = uVal6;
        uVal6 = Sound_HashName(arg1 + 0x160);
        *(uint32_t *)(arg1 + 0x184) = uVal6;
        *(uint32_t *)(arg1 + 0x28) = 0;
      }
    }
  }
  if (0.0 <= *(float *)(arg1 + 0xb8)) {
    if (1.0 <= *(float *)(arg1 + 0xb8)) {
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
  *(uint32_t *)(arg1 + 0x68) = 0;
  *(uint32_t *)(arg1 + 0x70) = 0;
  *(uint32_t *)(arg1 + 0x78) = 0;
  *(uint32_t *)(arg1 + 0x6c) = 0;
  *(uint32_t *)(arg1 + 0x74) = 0;
  *(uint32_t *)(arg1 + 0x7c) = 0;
  *(float *)(arg1 + 0x30) =
       *(float *)(arg1 + 0xbc) * *(float *)(arg1 + 0xb8) * *(float *)(arg1 + 0x30);
  fVal2 = *(float *)(arg1 + 0xc0);
  fVal3 = *(float *)(arg1 + 0x34);
  uPtr12 = (uint32_t *)(arg1 + 0x88);
  uPtr15 = (uint32_t *)(arg1 + 0x50);
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr15 = *uPtr12;
    uPtr12 = uPtr12 + 1;
    uPtr15 = uPtr15 + 1;
  }
  *(float *)(arg1 + 0x34) = fVal2 * fVal3;
  *(double *)(arg1 + 0x40) = (double)*(float *)(arg1 + 200);
  *(double *)(arg1 + 0x48) = (double)*(float *)(arg1 + 0xcc);
  fVal17 = (long double)SoundParams_ClampVolume(arg1 + 0x30);
  *(float *)(arg1 + 0xd0) = (float)fVal17;
  return;
}
