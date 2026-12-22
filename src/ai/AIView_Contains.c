/*
 * Project I.G.I. (2000) - decompiled function 00489960
 *
 * Name      : AIView_Contains
 * Module    : ai
 * Signature : char AIView_Contains(DetectView * detectView, Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AIView_Contains(DetectView * detectView, Vec3d * vec3D)
{
  double * vector = (double *)igi_ptr((uintptr_t)(detectView));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  float floatValue1;
  double doubleValue2;
  double doubleValue3;
  long double floatValue4;
  float floatValue5;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint16_t uintValue8;
  int32_t intValue9;
  double * doublePtr10;
  double * doublePtr11;
  uint32_t * uintPtr12;
  long double floatValue13;
  uint32_t stackBytes_68 [4];
  uint32_t stackUint_58;
  double * stackDoublePtr_54;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  localVar_38 = *param - *vector;
  localVar_30 = param[1] - vector[1];
  localVar_28 = param[2] - vector[2];
  stackDoublePtr_54 = &localVar_38;
  localVar_20 = (double)*(float *)(vector + 3) * localVar_38 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)vector + 0x24)) * localVar_30 +
             (double)*(float *)(vector + 6) * localVar_28;
  localVar_18 = (double)*(float *)(uintptr_t)(int64_t)(((int32_t)vector + 0x1c)) * localVar_38 +
             (double)*(float *)(vector + 5) * localVar_30 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)vector + 0x34)) * localVar_28;
  localVar_10 = (double)*(float *)(vector + 4) * localVar_38 +
             (double)*(float *)(uintptr_t)(int64_t)(((int32_t)vector + 0x2c)) * localVar_30 +
             (double)*(float *)(vector + 7) * localVar_28;
  doublePtr10 = &localVar_20;
  doublePtr11 = &localVar_38;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr11 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  stackUint_58 = 0x4899f2;
  floatValue13 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
  doubleValue2 = (double)floatValue13;
  doublePtr10 = &localVar_38;
  uintPtr12 = stackBytes_68;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *uintPtr12 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    uintPtr12 = uintPtr12 + 1;
  }
  floatValue13 = (long double)Vec3d_PitchAngle();
  if ((long double)0.0 <= floatValue13) {
    doublePtr10 = &localVar_38;
    uintPtr12 = stackBytes_68;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr12 = *(uint32_t *)doublePtr10;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      uintPtr12 = uintPtr12 + 1;
    }
    floatValue13 = (long double)Vec3d_PitchAngle();
  }
  else {
    doublePtr10 = &localVar_38;
    uintPtr12 = stackBytes_68;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr12 = *(uint32_t *)doublePtr10;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      uintPtr12 = uintPtr12 + 1;
    }
    floatValue13 = (long double)Vec3d_PitchAngle();
    floatValue13 = -floatValue13;
  }
  floatValue1 = (float)floatValue13;
  doublePtr10 = &localVar_38;
  uintPtr12 = stackBytes_68;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *uintPtr12 = *(uint32_t *)doublePtr10;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    uintPtr12 = uintPtr12 + 1;
  }
  floatValue13 = (long double)Vec3d_YawAngle();
  if ((long double)0.0 <= floatValue13) {
    doublePtr10 = &localVar_38;
    uintPtr12 = stackBytes_68;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr12 = *(uint32_t *)doublePtr10;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      uintPtr12 = uintPtr12 + 1;
    }
    floatValue13 = (long double)Vec3d_YawAngle();
    uintValue8 = extraOutVar00;
  }
  else {
    doublePtr10 = &localVar_38;
    uintPtr12 = stackBytes_68;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *uintPtr12 = *(uint32_t *)doublePtr10;
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      uintPtr12 = uintPtr12 + 1;
    }
    floatValue13 = (long double)Vec3d_YawAngle();
    floatValue13 = -floatValue13;
    uintValue8 = extraOutVar;
  }
  doubleValue3 = vector[10];
  uintValue6 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(igi_nan_cmp(doubleValue2) || igi_nan_cmp(doubleValue3)) << 10 |
                         (uint16_t)(doubleValue2 == doubleValue3) << 0xe) & 0xFFFFULL)));
  if (doubleValue2 < doubleValue3 != 0 || (doubleValue2 == doubleValue3) != 0) {
    floatValue5 = (float)vector[8];
    uintValue6 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue5)) << 10 |
                           (uint16_t)(floatValue1 == floatValue5) << 0xe) & 0xFFFFULL)));
    if (floatValue1 < floatValue5 != 0) {
      floatValue4 = (long double)vector[9];
      uintValue6 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(floatValue13 < floatValue4) << 8 |
                             (uint16_t)(igi_nan_cmp(floatValue13) || igi_nan_cmp(floatValue4)) << 10 |
                             (uint16_t)(floatValue13 == floatValue4) << 0xe) & 0xFFFFULL)));
      if (floatValue13 < floatValue4 != 0) {
        return (char)(((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue6 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
      }
    }
  }
  uintValue7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue6 >> 8)) << 8) | ((uint64_t)(*(char *)(vector + 0xe)) & 0xFFULL)));
  if (*(char *)(vector + 0xe) != '\0') {
    doubleValue3 = vector[0xd];
    uintValue8 = (uint16_t)((uint32_t)uintValue6 >> 0x10);
    uintValue7 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(doubleValue2 < doubleValue3) << 8 | (uint16_t)(igi_nan_cmp(doubleValue2) || igi_nan_cmp(doubleValue3)) << 10 |
                           (uint16_t)(doubleValue2 == doubleValue3) << 0xe) & 0xFFFFULL)));
    if (doubleValue2 < doubleValue3 || (doubleValue2 == doubleValue3) != 0) {
      floatValue5 = (float)vector[0xb];
      uintValue7 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue5) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue5)) << 10
                             | (uint16_t)(floatValue1 == floatValue5) << 0xe) & 0xFFFFULL)));
      if (floatValue1 < floatValue5) {
        floatValue4 = (long double)vector[0xc];
        uintValue7 = ((uint32_t)(((uint64_t)(uintValue8) << 16) | ((uint64_t)((uint16_t)(floatValue13 < floatValue4) << 8 |
                               (uint16_t)(igi_nan_cmp(floatValue13) || igi_nan_cmp(floatValue4)) << 10 |
                               (uint16_t)(floatValue13 == floatValue4) << 0xe) & 0xFFFFULL)));
        if (floatValue13 < floatValue4) {
          return (char)(((uint32_t)(((uint64_t)((int3)(uintValue7 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
        }
      }
    }
  }
  return (char)(uintValue7 & 0xffffff00);

}
