/*
 * Project I.G.I. (2000) - decompiled function 0047B290
 *
 * Name      : GunShot_FindNear
 * Module    : weapon
 * Signature : uint32_t GunShot_FindNear(double * out, int32_t max, int32_t text, double * position)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_FindNear(double * out, int32_t max, int32_t text, double * position)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t * ptrVal5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t intValue9;
  uint32_t * uintPtr10;
  double * doublePtr11;
  long double floatValue12;
  int32_t localVar_84;
  int32_t localVar_80;
  int32_t * localVar_7c;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  localVar_84 = 0;
  localVar_80 = 0;
  if (0 < *(int32_t *)(text + 0x94)) {
    localVar_7c = (int32_t *)(text + 0xa4);
    do {
      if (max <= localVar_84) {
        return 0;
      }
      ptrVal5 = (int32_t *)*localVar_7c;
      if (*ptrVal5 != 0) {
        doubleValue1 = (double)((float)ptrVal5[8] * (float)ptrVal5[0xd]);
        doubleValue2 = (double)((float)ptrVal5[9] * (float)ptrVal5[0xd]);
        doubleValue3 = (double)((float)ptrVal5[10] * (float)ptrVal5[0xd]);
        floatValue6 = (float)ptrVal5[8] * (float)ptrVal5[0xd] * 0.5;
        floatValue7 = (float)ptrVal5[9] * (float)ptrVal5[0xd] * 0.5;
        floatValue8 = (float)ptrVal5[10] * (float)ptrVal5[0xd] * 0.5;
        localVar_20 = (double)(floatValue6 + (float)*(double *)(ptrVal5 + 2));
        localVar_18 = (double)(floatValue7 + (float)*(double *)(ptrVal5 + 4));
        localVar_10 = (double)(floatValue8 + (float)*(double *)(ptrVal5 + 6));
        floatValue12 = (long double)Vec3d_DistanceSq(position,&localVar_20);
        if (floatValue12 < (long double)floatValue8 * (long double)floatValue8 +
                     (long double)floatValue7 * (long double)floatValue7 + (long double)floatValue6 * (long double)floatValue6 +
                     (long double)268435456.0) {
          doubleValue4 = position[2];
          uintPtr10 = (uint32_t *)(*localVar_7c + 8);
          doublePtr11 = &localVar_38;
          for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
            *(uint32_t *)doublePtr11 = *uintPtr10;
            uintPtr10 = uintPtr10 + 1;
            doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
          }
          doubleValue4 = ((*position - localVar_38) * doubleValue1 +
                  (position[1] - localVar_30) * doubleValue2 + (doubleValue4 - localVar_28) * doubleValue3) /
                  (doubleValue1 * doubleValue1 + doubleValue2 * doubleValue2 + doubleValue3 * doubleValue3);
          if ((0.0 <= doubleValue4) || (doubleValue4 <= 1.0)) {
            *out = localVar_38 + doubleValue4 * doubleValue1;
            out[1] = localVar_30 + doubleValue4 * doubleValue2;
            out[2] = localVar_28 + doubleValue4 * doubleValue3;
            floatValue12 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(out), (const Vec3d *)(uintptr_t)(position));
            if (floatValue12 < (long double)16384.0) {
              out = out + 3;
              localVar_84 = localVar_84 + 1;
            }
          }
        }
      }
      localVar_80 = localVar_80 + 1;
      localVar_7c = localVar_7c + 1;
    } while (localVar_80 < *(int32_t *)(text + 0x94));
  }
  return 0;
}
