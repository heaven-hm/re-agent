/*
 * Project I.G.I. (2000) - decompiled function 0047B290
 *
 * Name      : GunShot_FindNear
 * Module    : weapon
 * Signature : void GunShot_FindNear(double *parameter1,int32_t parameter2,int32_t parameter3,double *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_FindNear(double *parameter1,int32_t parameter2,int32_t parameter3,double *parameter4)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t *pointerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;
  double *doublePointer11;
  long double floatValue12;
  int32_t localValue_84;
  int32_t localValue_80;
  int32_t *localValue_7c;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  localValue_84 = 0;
  localValue_80 = 0;
  if (0 < *(int32_t *)(parameter3 + 0x94)) {
    localValue_7c = (int32_t *)(parameter3 + 0xa4);
    do {
      if (parameter2 <= localValue_84) {
        return;
      }
      pointerValue5 = (int32_t *)*localValue_7c;
      if (*pointerValue5 != 0) {
        doubleValue1 = (double)((float)pointerValue5[8] * (float)pointerValue5[0xd]);
        doubleValue2 = (double)((float)pointerValue5[9] * (float)pointerValue5[0xd]);
        doubleValue3 = (double)((float)pointerValue5[10] * (float)pointerValue5[0xd]);
        floatValue6 = (float)pointerValue5[8] * (float)pointerValue5[0xd] * 0.5;
        floatValue7 = (float)pointerValue5[9] * (float)pointerValue5[0xd] * 0.5;
        floatValue8 = (float)pointerValue5[10] * (float)pointerValue5[0xd] * 0.5;
        localValue_20 = (double)(floatValue6 + (float)*(double *)(pointerValue5 + 2));
        localValue_18 = (double)(floatValue7 + (float)*(double *)(pointerValue5 + 4));
        localValue_10 = (double)(floatValue8 + (float)*(double *)(pointerValue5 + 6));
        floatValue12 = (long double)Vec3d_DistanceSq(parameter4,&localValue_20);
        if (floatValue12 < (long double)floatValue8 * (long double)floatValue8 +
                     (long double)floatValue7 * (long double)floatValue7 + (long double)floatValue6 * (long double)floatValue6 +
                     (long double)268435456.0) {
          doubleValue4 = parameter4[2];
          unsignedPointer10 = (uint32_t *)(*localValue_7c + 8);
          doublePointer11 = &localValue_38;
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *(uint32_t *)doublePointer11 = *unsignedPointer10;
            unsignedPointer10 = unsignedPointer10 + 1;
            doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
          }
          doubleValue4 = ((*parameter4 - localValue_38) * doubleValue1 +
                  (parameter4[1] - localValue_30) * doubleValue2 + (doubleValue4 - localValue_28) * doubleValue3) /
                  (doubleValue1 * doubleValue1 + doubleValue2 * doubleValue2 + doubleValue3 * doubleValue3);
          if ((0.0 <= doubleValue4) || (doubleValue4 <= 1.0)) {
            *parameter1 = localValue_38 + doubleValue4 * doubleValue1;
            parameter1[1] = localValue_30 + doubleValue4 * doubleValue2;
            parameter1[2] = localValue_28 + doubleValue4 * doubleValue3;
            floatValue12 = (long double)Vec3d_Distance(parameter1,parameter4);
            if (floatValue12 < (long double)16384.0) {
              parameter1 = parameter1 + 3;
              localValue_84 = localValue_84 + 1;
            }
          }
        }
      }
      localValue_80 = localValue_80 + 1;
      localValue_7c = localValue_7c + 1;
    } while (localValue_80 < *(int32_t *)(parameter3 + 0x94));
  }
  return;
}
