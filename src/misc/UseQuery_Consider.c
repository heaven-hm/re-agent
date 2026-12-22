/*
 * Project I.G.I. (2000) - decompiled function 00416AD0
 *
 * Name      : UseQuery_Consider
 * Module    : misc
 * Signature : uint32_t UseQuery_Consider(int32_t quat, uint32_t item, double * position)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t UseQuery_Consider(int32_t quat, uint32_t item, double * position)
{
  float floatValue1;
  float floatValue2;
  uint16_t extraOutVar;
  uint32_t uintValue3;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t uintValue4;
  int32_t intValue5;
  double * doublePtr6;
  double * doublePtr7;
  uint32_t * uintPtr8;
  long double floatValue9;
  long double floatValue10;
  uint32_t stackBytes_54 [4];
  uint32_t stackUint_44;
  double * stackDoublePtr_40;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  localVar_30 = *position - *(double *)(quat + 8);
  localVar_28 = position[1] - *(double *)(quat + 0x10);
  localVar_20 = position[2] - *(double *)(quat + 0x18);
  stackDoublePtr_40 = &localVar_30;
  stackUint_44 = 0x416b05;
  floatValue9 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
  floatValue10 = (long double)*(double *)(quat + 0x78);
  uintValue3 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(floatValue9 < floatValue10) << 8 | (uint16_t)(igi_nan_cmp(floatValue9) || igi_nan_cmp(floatValue10)) << 10 |
                   (uint16_t)(floatValue9 == floatValue10) << 0xe) & 0xFFFFULL)));
  if (floatValue9 < floatValue10) {
    localVar_18 = (double)(*(float *)(quat + 0x20) * (float)localVar_30 +
                       *(float *)(quat + 0x2c) * (float)localVar_28 +
                       *(float *)(quat + 0x38) * (float)localVar_20);
    floatValue1 = *(float *)(quat + 0x24) * (float)localVar_30 +
            *(float *)(quat + 0x30) * (float)localVar_28 +
            *(float *)(quat + 0x3c) * (float)localVar_20;
    localVar_10 = (double)floatValue1;
    localVar_8 = (double)(*(float *)(quat + 0x28) * (float)localVar_30 +
                      *(float *)(quat + 0x34) * (float)localVar_28 +
                      *(float *)(quat + 0x40) * (float)localVar_20);
    doublePtr6 = &localVar_18;
    doublePtr7 = &localVar_30;
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *(uint32_t *)doublePtr7 = *(uint32_t *)doublePtr6;
      doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
      doublePtr7 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr7 + 4));
    }
    uintValue3 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(floatValue1 < 0.0) << 8 | (uint16_t)igi_nan_cmp(floatValue1) << 10 |
                     (uint16_t)(floatValue1 == 0.0) << 0xe) & 0xFFFFULL)));
    if (floatValue1 >= 0.0 && (floatValue1 == 0.0) == 0) {
      doublePtr6 = &localVar_18;
      uintPtr8 = stackBytes_54;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr8 = *(uint32_t *)doublePtr6;
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
        uintPtr8 = uintPtr8 + 1;
      }
      floatValue10 = (long double)Vec3d_PitchAngle();
      if ((long double)0.0 <= floatValue10) {
        doublePtr6 = &localVar_30;
        uintPtr8 = stackBytes_54;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr8 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          uintPtr8 = uintPtr8 + 1;
        }
        floatValue10 = (long double)Vec3d_PitchAngle();
      }
      else {
        doublePtr6 = &localVar_30;
        uintPtr8 = stackBytes_54;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr8 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          uintPtr8 = uintPtr8 + 1;
        }
        floatValue10 = (long double)Vec3d_PitchAngle();
        floatValue10 = -floatValue10;
      }
      floatValue1 = (float)floatValue10;
      doublePtr6 = &localVar_30;
      uintPtr8 = stackBytes_54;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr8 = *(uint32_t *)doublePtr6;
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
        uintPtr8 = uintPtr8 + 1;
      }
      floatValue10 = (long double)Vec3d_YawAngle();
      if ((long double)0.0 <= floatValue10) {
        doublePtr6 = &localVar_30;
        uintPtr8 = stackBytes_54;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr8 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          uintPtr8 = uintPtr8 + 1;
        }
        floatValue10 = (long double)Vec3d_YawAngle();
        uintValue4 = extraOutVar01;
      }
      else {
        doublePtr6 = &localVar_30;
        uintPtr8 = stackBytes_54;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr8 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          uintPtr8 = uintPtr8 + 1;
        }
        floatValue10 = (long double)Vec3d_YawAngle();
        floatValue10 = -floatValue10;
        uintValue4 = extraOutVar00;
      }
      floatValue2 = *(float *)(quat + 0x70);
      uintValue3 = ((uint32_t)(((uint64_t)(uintValue4) << 16) | ((uint64_t)((uint16_t)(floatValue1 < floatValue2) << 8 | (uint16_t)(igi_nan_cmp(floatValue1) || igi_nan_cmp(floatValue2)) << 10
                             | (uint16_t)(floatValue1 == floatValue2) << 0xe) & 0xFFFFULL)));
      if (floatValue1 < floatValue2) {
        floatValue9 = (long double)*(float *)(quat + 0x74);
        uintValue3 = ((uint32_t)(((uint64_t)(uintValue4) << 16) | ((uint64_t)((uint16_t)(floatValue10 < floatValue9) << 8 |
                               (uint16_t)(igi_nan_cmp(floatValue10) || igi_nan_cmp(floatValue9)) << 10 |
                               (uint16_t)(floatValue10 == floatValue9) << 0xe) & 0xFFFFULL)));
        if (floatValue10 < floatValue9) {
          *(float *)(quat + 0x74) = (float)floatValue10;
          *(float *)(quat + 0x70) = floatValue1;
          *(uint32_t *)(quat + 0x80) = item;
          return ((uint32_t)(((uint64_t)((int3)((uint32_t)uintValue3 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
        }
      }
    }
  }
  return uintValue3;
}
