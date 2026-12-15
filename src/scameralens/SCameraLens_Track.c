/*
 * Project I.G.I. (2000) - decompiled function 00441BF0
 *
 * Name      : SCameraLens_Track
 * Module    : scameralens
 * Signature : uint32_t SCameraLens_Track(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

uint32_t SCameraLens_Track(int32_t arg1)
{
  float fVal1;
  int16_t sVal2;
  int32_t iVal3;
  float fVal4;
  float fVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t iVal8;
  double * dPtr9;
  double ** dPtrPtr10;
  long double fVal11;
  long double fVal12;
  double * apdStack_64 [5];
  char * stackCPtr_50;
  uint32_t local_3c;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  iVal3 = *(int32_t *)(arg1 + 0x25d0);
  fVal4 = *(float *)(arg1 + 0xf4);
  stackCPtr_50 = (char *)0x0;
  *(uint8_t *)(iVal3 + 0x169) = 0;
  *(uint32_t *)(iVal3 + 0x164) = 0;
  uPtr6 = *(uint32_t **)(arg1 + 0x1ac);
  for (uPtr7 = (uint32_t *)**(uint32_t **)(arg1 + 0x1ac); uPtr7 != (uint32_t *)0x0;
      uPtr7 = (uint32_t *)*uPtr7) {
    if (*(char *)((int32_t)uPtr6 + 0x29) != '\0') {
      stackCPtr_50 = *(char **)uPtr6[2];
      *(uint32_t *)(iVal3 + 0x164) = 1;
      break;
    }
    uPtr6 = uPtr7;
  }
  uPtr6 = *(uint32_t **)(arg1 + 0x1a0);
  for (uPtr7 = (uint32_t *)**(uint32_t **)(arg1 + 0x1a0); uPtr7 != (uint32_t *)0x0;
      uPtr7 = (uint32_t *)*uPtr7) {
    if (*(char *)((int32_t)uPtr6 + 0x29) != '\0') {
      stackCPtr_50 = *(char **)uPtr6[2];
      *(uint32_t *)(iVal3 + 0x164) = 0;
      break;
    }
    uPtr6 = uPtr7;
  }
  if (stackCPtr_50 != (char *)0x0) {
    if ((char *)*(int32_t *)(arg1 + 0x25b8) != stackCPtr_50) {
      *(char **)(arg1 + 0x25b8) = stackCPtr_50;
      if (*(int32_t *)(iVal3 + 0x164) == 0) {
        *(uint32_t *)(iVal3 + 0x16c) = 0x5a;
      }
      else {
        *(uint32_t *)(iVal3 + 0x16c) = 0;
      }
    }
    if (*(int32_t *)(iVal3 + 0x16c) != 0) {
      *(int32_t *)(iVal3 + 0x16c) = *(int32_t *)(iVal3 + 0x16c) + -1;
    }
    if (*(int32_t *)(iVal3 + 0x16c) == 0) {
      *(uint8_t *)(iVal3 + 0x169) = 1;
    }
    apdStack_64[4] = &local_30;
    apdStack_64[3] = (double *)0x441ccb;
    SCameraLens_GetTargetPos();
    local_30 = local_30 - *(double *)(arg1 + 0x20);
    local_28 = local_28 - *(double *)(arg1 + 0x28);
    local_20 = local_20 - *(double *)(arg1 + 0x30);
    local_18 = (double)*(float *)(arg1 + 0x70) * local_30 +
               (double)*(float *)(arg1 + 0x7c) * local_28 +
               (double)*(float *)(arg1 + 0x88) * local_20;
    local_10 = (double)*(float *)(arg1 + 0x74) * local_30 +
               (double)*(float *)(arg1 + 0x80) * local_28 +
               (double)*(float *)(arg1 + 0x8c) * local_20;
    local_8 = (double)*(float *)(arg1 + 0x78) * local_30 +
              (double)*(float *)(arg1 + 0x84) * local_28 +
              (double)*(float *)(arg1 + 0x90) * local_20;
    dPtr9 = &local_18;
    dPtrPtr10 = apdStack_64;
    for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
      *dPtrPtr10 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr9);
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
      dPtrPtr10 = dPtrPtr10 + 1;
    }
    fVal11 = (long double)Vec3d_YawAngle();
    fVal12 = fVal11;
    if (fVal11 < (long double)0.0) {
      fVal12 = -fVal11;
    }
    if ((long double)0.08726647 < fVal12) {
      if ((long double)-0.01308997 <= fVal11) {
        if ((long double)0.01308997 < fVal11) {
          fVal11 = (long double)0.01308997;
        }
      }
      else {
        fVal11 = (long double)-0.01308997;
      }
      fVal11 = fVal11 + (long double)*(float *)(arg1 + 0xf4);
      fVal1 = (float)fVal11;
      *(float *)(arg1 + 0xf4) = (float)fVal11;
      fVal5 = (float)-(int32_t)*(int16_t *)(iVal3 + 0x148) * 0.017453292;
      if (fVal5 <= fVal1) {
        fVal5 = (float)(int32_t)*(int16_t *)(iVal3 + 0x14a) * 0.017453292;
        if (fVal5 < fVal1) {
          *(float *)(arg1 + 0xf4) = fVal5;
        }
      }
      else {
        *(float *)(arg1 + 0xf4) = fVal5;
      }
    }
    goto label_00441fb1;
  }
  *(uint32_t *)(iVal3 + 0x16c) = 0;
  if (*(int32_t *)(arg1 + 0x25b8) != 0) {
    *(uint32_t *)(arg1 + 0x25b8) = 0;
    *(uint32_t *)(arg1 + 0x25bc) = 0x3c;
  }
  if (*(int32_t *)(arg1 + 0x25bc) != 0) {
    *(int32_t *)(arg1 + 0x25bc) = *(int32_t *)(arg1 + 0x25bc) + -1;
  }
  if (*(int32_t *)(arg1 + 0x25bc) != 0) goto label_00441fb1;
  if (*(int32_t *)(arg1 + 0x100) == 0) {
    sVal2 = *(int16_t *)(iVal3 + 0x14a);
    *(uint32_t *)(arg1 + 0x100) = 1;
    *(float *)(arg1 + 0xf8) = (float)(int32_t)sVal2 * 0.017453292;
  }
  if (*(int32_t *)(arg1 + 0xfc) != 0) {
    *(int32_t *)(arg1 + 0xfc) = *(int32_t *)(arg1 + 0xfc) + -1;
    goto label_00441fb1;
  }
  if (*(float *)(arg1 + 0xf8) <= *(float *)(arg1 + 0xf4)) {
    if ((*(float *)(arg1 + 0xf8) < *(float *)(arg1 + 0xf4)) &&
       (fVal1 = *(float *)(arg1 + 0xf4) -
                (float)(int32_t)*(int16_t *)(iVal3 + 0x14c) * 0.017453292 * 0.033333335,
       *(float *)(arg1 + 0xf4) = fVal1, fVal1 < *(float *)(arg1 + 0xf8))) goto label_00441f16;
  }
  else {
    fVal1 = (float)(int32_t)*(int16_t *)(iVal3 + 0x14c) * 0.017453292 * 0.033333335 +
            *(float *)(arg1 + 0xf4);
    *(float *)(arg1 + 0xf4) = fVal1;
    if (*(float *)(arg1 + 0xf8) < fVal1) {
label_00441f16:
      *(uint32_t *)(arg1 + 0xf4) = *(uint32_t *)(arg1 + 0xf8);
    }
  }
  if (*(float *)(arg1 + 0xf4) == *(float *)(arg1 + 0xf8)) {
    local_3c = (uint32_t)(int64_t)ROUND(*(float *)(iVal3 + 0x150) * 30.0);
    *(uint32_t *)(arg1 + 0xfc) = local_3c;
    if (*(int32_t *)(arg1 + 0x100) == -1) {
      sVal2 = *(int16_t *)(iVal3 + 0x14a);
      *(uint32_t *)(arg1 + 0x100) = 1;
      *(float *)(arg1 + 0xf8) = (float)(int32_t)sVal2 * 0.017453292;
    }
    else {
      sVal2 = *(int16_t *)(iVal3 + 0x148);
      *(uint32_t *)(arg1 + 0x100) = 0xffffffff;
      *(float *)(arg1 + 0xf8) = (float)-(int32_t)sVal2 * 0.017453292;
    }
  }
label_00441fb1:
  stackCPtr_50 = *(char **)(arg1 + 0x25c0);
  if (fVal4 == *(float *)(arg1 + 0xf4)) {
    if (stackCPtr_50 != (char *)0x0) {
      apdStack_64[4] = (double *)0x442003;
      Sound_Stop();
      *(uint32_t *)(arg1 + 0x25c0) = 0;
    }
  }
  else if (stackCPtr_50 == (char *)0x0) {
    stackCPtr_50 = string_camera_move_0053c628;
    apdStack_64[4] = (double *)arg1;
    apdStack_64[3] = (double *)0x441fd7;
    apdStack_64[4] = (double *)Sound_Play();
    *(double **)(arg1 + 0x25c0) = apdStack_64[4];
    if (apdStack_64[4] != (double *)0x0) {
      stackCPtr_50 = (char *)(arg1 + 0x20);
      apdStack_64[3] = (double *)0x441fee;
      Sound_SetPos();
      return;
    }
  }
  return;
}
