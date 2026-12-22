/*
 * Project I.G.I. (2000) - decompiled function 004502F0
 *
 * Name      : AIView_CanSee
 * Module    : ai
 * Signature : char AIView_CanSee(AIView * aiView, const Vec3d * pos, char character)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AIView_CanSee(AIView * aiView, const Vec3d * pos, char character)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(aiView));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  int32_t alarm = (int32_t)(character);
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float floatValue5;
  int32_t intValue6;
  double * doublePtr7;
  double * doublePtr8;
  uint32_t * uintPtr9;
  uint16_t uintValue10;
  long double floatValue11;
  uint32_t stackBytes_70 [4];
  uint32_t stackUint_60;
  double * stackDoublePtr_5c;
  uint32_t localVar_48;
  uint32_t stackUint_44;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  localVar_38 = *position - *(double *)(vector + 0x18);
  localVar_30 = position[1] - *(double *)(vector + 0x20);
  localVar_28 = position[2] - *(double *)(vector + 0x28);
  localVar_20 = (double)*(float *)(vector + 0x58) * localVar_38 +
             (double)*(float *)(vector + 100) * localVar_30 +
             (double)*(float *)(vector + 0x70) * localVar_28;
  localVar_18 = (double)*(float *)(vector + 0x5c) * localVar_38 +
             (double)*(float *)(vector + 0x68) * localVar_30 +
             (double)*(float *)(vector + 0x74) * localVar_28;
  localVar_10 = (double)*(float *)(vector + 0x60) * localVar_38 +
             (double)*(float *)(vector + 0x6c) * localVar_30 +
             (double)*(float *)(vector + 0x78) * localVar_28;
  doublePtr7 = &localVar_20;
  doublePtr8 = &localVar_38;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr8 = *(uint32_t *)doublePtr7;
    doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
  }
  uintValue10 = (uint16_t)(localVar_18 < 0.0) << 8 | (uint16_t)igi_nan_cmp(localVar_18) << 10 |
           (uint16_t)(localVar_18 == 0.0) << 0xe;
  if (localVar_18 >= 0.0) {
    stackDoublePtr_5c = &localVar_38;
    stackUint_60 = 0x450398;
    floatValue11 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
    doubleValue2 = (double)floatValue11;
    if (alarm == '\0') {
      localVar_48 = *(uint32_t *)(vector + 0x90);
      stackUint_44 = *(uint32_t *)(vector + 0x94);
    }
    else {
      localVar_48 = *(uint32_t *)(vector + 0x98);
      stackUint_44 = *(uint32_t *)(vector + 0x9c);
    }
    doublePtr7 = &localVar_38;
    uintPtr9 = stackBytes_70;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr9 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      uintPtr9 = uintPtr9 + 1;
    }
    floatValue11 = (long double)Vec3d_PitchAngle();
    if ((long double)0.0 <= floatValue11) {
      doublePtr7 = &localVar_38;
      uintPtr9 = stackBytes_70;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr7;
        doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      floatValue11 = (long double)Vec3d_PitchAngle();
    }
    else {
      doublePtr7 = &localVar_38;
      uintPtr9 = stackBytes_70;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr7;
        doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      floatValue11 = (long double)Vec3d_PitchAngle();
      floatValue11 = -floatValue11;
    }
    floatValue1 = (float)floatValue11;
    doublePtr7 = &localVar_38;
    uintPtr9 = stackBytes_70;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr9 = *(uint32_t *)doublePtr7;
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
      uintPtr9 = uintPtr9 + 1;
    }
    floatValue11 = (long double)Vec3d_YawAngle();
    if ((long double)0.0 <= floatValue11) {
      doublePtr7 = &localVar_38;
      uintPtr9 = stackBytes_70;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr7;
        doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      floatValue11 = (long double)Vec3d_YawAngle();
    }
    else {
      doublePtr7 = &localVar_38;
      uintPtr9 = stackBytes_70;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr9 = *(uint32_t *)doublePtr7;
        doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
        uintPtr9 = uintPtr9 + 1;
      }
      floatValue11 = (long double)Vec3d_YawAngle();
      floatValue11 = -floatValue11;
    }
    if (((doubleValue2 <= (double)((uint64_t)(((uint64_t)(stackUint_44) << 32) | ((uint64_t)(localVar_48) & 0xFFFFFFFFULL)))) &&
        (floatValue1 < (float)*(double *)(vector + 0x80))) &&
       (floatValue11 < (long double)*(double *)(vector + 0x88))) {
      return (char)(0x101);
    }
    if (alarm == '\0') {
      doubleValue3 = *(double *)(vector + 0xb0);
    }
    else {
      doubleValue3 = *(double *)(vector + 0xb8);
    }
    uintValue10 = (uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(igi_nan_cmp(doubleValue2) || igi_nan_cmp(doubleValue3)) << 10 |
             (uint16_t)(doubleValue2 == doubleValue3) << 0xe;
    if (doubleValue2 < doubleValue3 || (doubleValue2 == doubleValue3) != 0) {
      floatValue5 = (float)*(double *)(vector + 0xa0);
      uintValue10 = (uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue5)) << 10 |
               (uint16_t)(floatValue1 == floatValue5) << 0xe;
      if (floatValue1 < floatValue5) {
        floatValue4 = (long double)*(double *)(vector + 0xa8);
        uintValue10 = (uint16_t)(floatValue11 < floatValue4) << 8 | (uint16_t)(igi_nan_cmp(floatValue11) || igi_nan_cmp(floatValue4)) << 10 |
                 (uint16_t)(floatValue11 == floatValue4) << 0xe;
        if (floatValue11 < floatValue4) {
          return (char)(((uint32_t)(((uint64_t)((uint3)(uint8_t)(uintValue10 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
        }
        return (char)((uint32_t)uintValue10);
      }
    }
  }
  return (char)((uint32_t)uintValue10);

}
