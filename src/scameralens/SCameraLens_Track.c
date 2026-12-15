/*
 * Project I.G.I. (2000) - decompiled function 00441BF0
 *
 * Name      : SCameraLens_Track
 * Module    : scameralens
 * Signature : void SCameraLens_Track(int32_t parameter1)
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

void SCameraLens_Track(int32_t parameter1)
{
  float floatValue1;
  int16_t shortValue2;
  int32_t integerValue3;
  float floatValue4;
  float floatValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  double *doublePointer9;
  double **doublePointerPointer10;
  long double floatValue11;
  long double floatValue12;
  double *apdStack_64 [5];
  char *stackCodePointer_50;
  uint32_t localValue_3c;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue3 = *(int32_t *)(parameter1 + 0x25d0);
  floatValue4 = *(float *)(parameter1 + 0xf4);
  stackCodePointer_50 = (char *)0x0;
  *(uint8_t *)(integerValue3 + 0x169) = 0;
  *(uint32_t *)(integerValue3 + 0x164) = 0;
  unsignedPointer6 = *(uint32_t **)(parameter1 + 0x1ac);
  for (unsignedPointer7 = (uint32_t *)**(uint32_t **)(parameter1 + 0x1ac); unsignedPointer7 != (uint32_t *)0x0;
      unsignedPointer7 = (uint32_t *)*unsignedPointer7) {
    if (*(char *)((int32_t)unsignedPointer6 + 0x29) != '\0') {
      stackCodePointer_50 = *(char **)unsignedPointer6[2];
      *(uint32_t *)(integerValue3 + 0x164) = 1;
      break;
    }
    unsignedPointer6 = unsignedPointer7;
  }
  unsignedPointer6 = *(uint32_t **)(parameter1 + 0x1a0);
  for (unsignedPointer7 = (uint32_t *)**(uint32_t **)(parameter1 + 0x1a0); unsignedPointer7 != (uint32_t *)0x0;
      unsignedPointer7 = (uint32_t *)*unsignedPointer7) {
    if (*(char *)((int32_t)unsignedPointer6 + 0x29) != '\0') {
      stackCodePointer_50 = *(char **)unsignedPointer6[2];
      *(uint32_t *)(integerValue3 + 0x164) = 0;
      break;
    }
    unsignedPointer6 = unsignedPointer7;
  }
  if (stackCodePointer_50 != (char *)0x0) {
    if ((char *)*(int32_t *)(parameter1 + 0x25b8) != stackCodePointer_50) {
      *(char **)(parameter1 + 0x25b8) = stackCodePointer_50;
      if (*(int32_t *)(integerValue3 + 0x164) == 0) {
        *(uint32_t *)(integerValue3 + 0x16c) = 0x5a;
      }
      else {
        *(uint32_t *)(integerValue3 + 0x16c) = 0;
      }
    }
    if (*(int32_t *)(integerValue3 + 0x16c) != 0) {
      *(int32_t *)(integerValue3 + 0x16c) = *(int32_t *)(integerValue3 + 0x16c) + -1;
    }
    if (*(int32_t *)(integerValue3 + 0x16c) == 0) {
      *(uint8_t *)(integerValue3 + 0x169) = 1;
    }
    apdStack_64[4] = &localValue_30;
    apdStack_64[3] = (double *)0x441ccb;
    SCameraLens_GetTargetPos();
    localValue_30 = localValue_30 - *(double *)(parameter1 + 0x20);
    localValue_28 = localValue_28 - *(double *)(parameter1 + 0x28);
    localValue_20 = localValue_20 - *(double *)(parameter1 + 0x30);
    localValue_18 = (double)*(float *)(parameter1 + 0x70) * localValue_30 +
               (double)*(float *)(parameter1 + 0x7c) * localValue_28 +
               (double)*(float *)(parameter1 + 0x88) * localValue_20;
    localValue_10 = (double)*(float *)(parameter1 + 0x74) * localValue_30 +
               (double)*(float *)(parameter1 + 0x80) * localValue_28 +
               (double)*(float *)(parameter1 + 0x8c) * localValue_20;
    localValue_8 = (double)*(float *)(parameter1 + 0x78) * localValue_30 +
              (double)*(float *)(parameter1 + 0x84) * localValue_28 +
              (double)*(float *)(parameter1 + 0x90) * localValue_20;
    doublePointer9 = &localValue_18;
    doublePointerPointer10 = apdStack_64;
    for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
      *doublePointerPointer10 = (double *)*(uint32_t *)doublePointer9;
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
      doublePointerPointer10 = doublePointerPointer10 + 1;
    }
    floatValue11 = (long double)WeaponType_GetConfig();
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
      floatValue11 = floatValue11 + (long double)*(float *)(parameter1 + 0xf4);
      floatValue1 = (float)floatValue11;
      *(float *)(parameter1 + 0xf4) = (float)floatValue11;
      floatValue5 = (float)-(int32_t)*(int16_t *)(integerValue3 + 0x148) * 0.017453292;
      if (floatValue5 <= floatValue1) {
        floatValue5 = (float)(int32_t)*(int16_t *)(integerValue3 + 0x14a) * 0.017453292;
        if (floatValue5 < floatValue1) {
          *(float *)(parameter1 + 0xf4) = floatValue5;
        }
      }
      else {
        *(float *)(parameter1 + 0xf4) = floatValue5;
      }
    }
    goto label_00441fb1;
  }
  *(uint32_t *)(integerValue3 + 0x16c) = 0;
  if (*(int32_t *)(parameter1 + 0x25b8) != 0) {
    *(uint32_t *)(parameter1 + 0x25b8) = 0;
    *(uint32_t *)(parameter1 + 0x25bc) = 0x3c;
  }
  if (*(int32_t *)(parameter1 + 0x25bc) != 0) {
    *(int32_t *)(parameter1 + 0x25bc) = *(int32_t *)(parameter1 + 0x25bc) + -1;
  }
  if (*(int32_t *)(parameter1 + 0x25bc) != 0) goto label_00441fb1;
  if (*(int32_t *)(parameter1 + 0x100) == 0) {
    shortValue2 = *(int16_t *)(integerValue3 + 0x14a);
    *(uint32_t *)(parameter1 + 0x100) = 1;
    *(float *)(parameter1 + 0xf8) = (float)(int32_t)shortValue2 * 0.017453292;
  }
  if (*(int32_t *)(parameter1 + 0xfc) != 0) {
    *(int32_t *)(parameter1 + 0xfc) = *(int32_t *)(parameter1 + 0xfc) + -1;
    goto label_00441fb1;
  }
  if (*(float *)(parameter1 + 0xf8) <= *(float *)(parameter1 + 0xf4)) {
    if ((*(float *)(parameter1 + 0xf8) < *(float *)(parameter1 + 0xf4)) &&
       (floatValue1 = *(float *)(parameter1 + 0xf4) -
                (float)(int32_t)*(int16_t *)(integerValue3 + 0x14c) * 0.017453292 * 0.033333335,
       *(float *)(parameter1 + 0xf4) = floatValue1, floatValue1 < *(float *)(parameter1 + 0xf8))) goto label_00441f16;
  }
  else {
    floatValue1 = (float)(int32_t)*(int16_t *)(integerValue3 + 0x14c) * 0.017453292 * 0.033333335 +
            *(float *)(parameter1 + 0xf4);
    *(float *)(parameter1 + 0xf4) = floatValue1;
    if (*(float *)(parameter1 + 0xf8) < floatValue1) {
label_00441f16:
      *(uint32_t *)(parameter1 + 0xf4) = *(uint32_t *)(parameter1 + 0xf8);
    }
  }
  if (*(float *)(parameter1 + 0xf4) == *(float *)(parameter1 + 0xf8)) {
    localValue_3c = (uint32_t)(int64_t)ROUND(*(float *)(integerValue3 + 0x150) * 30.0);
    *(uint32_t *)(parameter1 + 0xfc) = localValue_3c;
    if (*(int32_t *)(parameter1 + 0x100) == -1) {
      shortValue2 = *(int16_t *)(integerValue3 + 0x14a);
      *(uint32_t *)(parameter1 + 0x100) = 1;
      *(float *)(parameter1 + 0xf8) = (float)(int32_t)shortValue2 * 0.017453292;
    }
    else {
      shortValue2 = *(int16_t *)(integerValue3 + 0x148);
      *(uint32_t *)(parameter1 + 0x100) = 0xffffffff;
      *(float *)(parameter1 + 0xf8) = (float)-(int32_t)shortValue2 * 0.017453292;
    }
  }
label_00441fb1:
  stackCodePointer_50 = *(char **)(parameter1 + 0x25c0);
  if (floatValue4 == *(float *)(parameter1 + 0xf4)) {
    if (stackCodePointer_50 != (char *)0x0) {
      apdStack_64[4] = (double *)0x442003;
      Sound_Stop();
      *(uint32_t *)(parameter1 + 0x25c0) = 0;
    }
  }
  else if (stackCodePointer_50 == (char *)0x0) {
    stackCodePointer_50 = string_camera_move_0053c628;
    apdStack_64[4] = (double *)parameter1;
    apdStack_64[3] = (double *)0x441fd7;
    apdStack_64[4] = (double *)Sound_Play();
    *(double **)(parameter1 + 0x25c0) = apdStack_64[4];
    if (apdStack_64[4] != (double *)0x0) {
      stackCodePointer_50 = (char *)(parameter1 + 0x20);
      apdStack_64[3] = (double *)0x441fee;
      Sound_SetPos();
      return;
    }
  }
  return;
}
