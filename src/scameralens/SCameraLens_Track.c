/*
 * Project I.G.I. (2000) - decompiled function 00441BF0
 *
 * Name      : SCameraLens_Track
 * Module    : scameralens
 * Signature : void SCameraLens_Track(SCameraLens * sCameraLens)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scameralens.h"

void SCameraLens_Track(SCameraLens * sCameraLens)
{
  int32_t length = (int32_t)igi_guest_addr((const void *)(sCameraLens));
  float floatValue1;
  int16_t shortValue2;
  int32_t intValue3;
  float floatValue4;
  float floatValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t intValue8;
  double * doublePtr9;
  double ** doublePtrPtr10;
  long double floatValue11;
  long double floatValue12;
  double * apdStack_64 [5];
  char * stackCharPtr_50;
  uint32_t localVar_3c;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  intValue3 = *(int32_t *)(length + 0x25d0);
  floatValue4 = *(float *)(length + 0xf4);
  stackCharPtr_50 = (char *)0x0;
  *(uint8_t *)(intValue3 + 0x169) = 0;
  *(uint32_t *)(intValue3 + 0x164) = 0;
  uintPtr6 = *(uint32_t **)(length + 0x1ac);
  for (uintPtr7 = (uint32_t *)**(uint32_t **)(length + 0x1ac); uintPtr7 != (uint32_t *)0x0;
      uintPtr7 = (uint32_t *)*uintPtr7) {
    if (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x29)) != '\0') {
      stackCharPtr_50 = *(char **)uintPtr6[2];
      *(uint32_t *)(intValue3 + 0x164) = 1;
      break;
    }
    uintPtr6 = uintPtr7;
  }
  uintPtr6 = *(uint32_t **)(length + 0x1a0);
  for (uintPtr7 = (uint32_t *)**(uint32_t **)(length + 0x1a0); uintPtr7 != (uint32_t *)0x0;
      uintPtr7 = (uint32_t *)*uintPtr7) {
    if (*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr6 + 0x29)) != '\0') {
      stackCharPtr_50 = *(char **)uintPtr6[2];
      *(uint32_t *)(intValue3 + 0x164) = 0;
      break;
    }
    uintPtr6 = uintPtr7;
  }
  if (stackCharPtr_50 != (char *)0x0) {
    if ((char *)*(int32_t *)(length + 0x25b8) != stackCharPtr_50) {
      *(char **)(length + 0x25b8) = stackCharPtr_50;
      if (*(int32_t *)(intValue3 + 0x164) == 0) {
        *(uint32_t *)(intValue3 + 0x16c) = 0x5a;
      }
      else {
        *(uint32_t *)(intValue3 + 0x16c) = 0;
      }
    }
    if (*(int32_t *)(intValue3 + 0x16c) != 0) {
      *(int32_t *)(intValue3 + 0x16c) = *(int32_t *)(intValue3 + 0x16c) + -1;
    }
    if (*(int32_t *)(intValue3 + 0x16c) == 0) {
      *(uint8_t *)(intValue3 + 0x169) = 1;
    }
    apdStack_64[4] = &localVar_30;
    apdStack_64[3] = (double *)0x441ccb;
    SCameraLens_GetTargetPos((Vec3d *)(uintptr_t)((Vec3d *)0), (Task *)(uintptr_t)((Task *)0));
    localVar_30 = localVar_30 - *(double *)(length + 0x20);
    localVar_28 = localVar_28 - *(double *)(length + 0x28);
    localVar_20 = localVar_20 - *(double *)(length + 0x30);
    localVar_18 = (double)*(float *)(length + 0x70) * localVar_30 +
               (double)*(float *)(length + 0x7c) * localVar_28 +
               (double)*(float *)(length + 0x88) * localVar_20;
    localVar_10 = (double)*(float *)(length + 0x74) * localVar_30 +
               (double)*(float *)(length + 0x80) * localVar_28 +
               (double)*(float *)(length + 0x8c) * localVar_20;
    localVar_8 = (double)*(float *)(length + 0x78) * localVar_30 +
              (double)*(float *)(length + 0x84) * localVar_28 +
              (double)*(float *)(length + 0x90) * localVar_20;
    doublePtr9 = &localVar_18;
    doublePtrPtr10 = apdStack_64;
    for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
      *doublePtrPtr10 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr9);
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
      doublePtrPtr10 = doublePtrPtr10 + 1;
    }
    floatValue11 = (long double)Vec3d_YawAngle();
    floatValue12 = floatValue11;
    if (floatValue11 < (long double)0.0) {
      floatValue12 = -floatValue11;
    }
    if ((long double)0.08726647 < floatValue12) {
      if ((long double)-0.01308997 <= floatValue11) {
        if ((long double)0.01308997 < floatValue11) {
          floatValue11 = (long double)0.01308997;
        }
      }
      else {
        floatValue11 = (long double)-0.01308997;
      }
      floatValue11 = floatValue11 + (long double)*(float *)(length + 0xf4);
      floatValue1 = (float)floatValue11;
      *(float *)(length + 0xf4) = (float)floatValue11;
      floatValue5 = (float)-(int32_t)*(int16_t *)(intValue3 + 0x148) * 0.017453292;
      if (floatValue5 <= floatValue1) {
        floatValue5 = (float)(int32_t)*(int16_t *)(intValue3 + 0x14a) * 0.017453292;
        if (floatValue5 < floatValue1) {
          *(float *)(length + 0xf4) = floatValue5;
        }
      }
      else {
        *(float *)(length + 0xf4) = floatValue5;
      }
    }
    goto label_00441fb1;
  }
  *(uint32_t *)(intValue3 + 0x16c) = 0;
  if (*(int32_t *)(length + 0x25b8) != 0) {
    *(uint32_t *)(length + 0x25b8) = 0;
    *(uint32_t *)(length + 0x25bc) = 0x3c;
  }
  if (*(int32_t *)(length + 0x25bc) != 0) {
    *(int32_t *)(length + 0x25bc) = *(int32_t *)(length + 0x25bc) + -1;
  }
  if (*(int32_t *)(length + 0x25bc) != 0) goto label_00441fb1;
  if (*(int32_t *)(length + 0x100) == 0) {
    shortValue2 = *(int16_t *)(intValue3 + 0x14a);
    *(uint32_t *)(length + 0x100) = 1;
    *(float *)(length + 0xf8) = (float)(int32_t)shortValue2 * 0.017453292;
  }
  if (*(int32_t *)(length + 0xfc) != 0) {
    *(int32_t *)(length + 0xfc) = *(int32_t *)(length + 0xfc) + -1;
    goto label_00441fb1;
  }
  if (*(float *)(length + 0xf8) <= *(float *)(length + 0xf4)) {
    if ((*(float *)(length + 0xf8) < *(float *)(length + 0xf4)) &&
       (floatValue1 = *(float *)(length + 0xf4) -
                (float)(int32_t)*(int16_t *)(intValue3 + 0x14c) * 0.017453292 * 0.033333335,
       *(float *)(length + 0xf4) = floatValue1, floatValue1 < *(float *)(length + 0xf8))) goto label_00441f16;
  }
  else {
    floatValue1 = (float)(int32_t)*(int16_t *)(intValue3 + 0x14c) * 0.017453292 * 0.033333335 +
            *(float *)(length + 0xf4);
    *(float *)(length + 0xf4) = floatValue1;
    if (*(float *)(length + 0xf8) < floatValue1) {
label_00441f16:
      *(uint32_t *)(length + 0xf4) = *(uint32_t *)(length + 0xf8);
    }
  }
  if (*(float *)(length + 0xf4) == *(float *)(length + 0xf8)) {
    localVar_3c = (uint32_t)(int64_t)ROUND(*(float *)(intValue3 + 0x150) * 30.0);
    *(uint32_t *)(length + 0xfc) = localVar_3c;
    if (*(int32_t *)(length + 0x100) == -1) {
      shortValue2 = *(int16_t *)(intValue3 + 0x14a);
      *(uint32_t *)(length + 0x100) = 1;
      *(float *)(length + 0xf8) = (float)(int32_t)shortValue2 * 0.017453292;
    }
    else {
      shortValue2 = *(int16_t *)(intValue3 + 0x148);
      *(uint32_t *)(length + 0x100) = 0xffffffff;
      *(float *)(length + 0xf8) = (float)-(int32_t)shortValue2 * 0.017453292;
    }
  }
label_00441fb1:
  stackCharPtr_50 = *(char **)(length + 0x25c0);
  if (floatValue4 == *(float *)(length + 0xf4)) {
    if (stackCharPtr_50 != (char *)0x0) {
      apdStack_64[4] = (double *)0x442003;
      Sound_Stop();
      *(uint32_t *)(length + 0x25c0) = 0;
    }
  }
  else if (stackCharPtr_50 == (char *)0x0) {
    stackCharPtr_50 = string_camera_move_0053c628;
    apdStack_64[4] = (double *)length;
    apdStack_64[3] = (double *)0x441fd7;
    apdStack_64[4] = (double *)Sound_Play();
    *(double **)(length + 0x25c0) = apdStack_64[4];
    if (apdStack_64[4] != (double *)0x0) {
      stackCharPtr_50 = (char *)(length + 0x20);
      apdStack_64[3] = (double *)0x441fee;
      Sound_SetPos((Task *)(uintptr_t)((Task *)0), (Vec3d *)(uintptr_t)((Vec3d *)0));
      return;
    }
  }
  return;

}
