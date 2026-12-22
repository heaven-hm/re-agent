/*
 * Project I.G.I. (2000) - decompiled function 004389E0
 *
 * Name      : PlaceExplosiveTBA_CheckAim
 * Module    : placeexplosivetba
 * Signature : void PlaceExplosiveTBA_CheckAim(PlaceExplosive * placeExplosive, AimArg * aimArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

void PlaceExplosiveTBA_CheckAim(PlaceExplosive * placeExplosive, AimArg * aimArg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(placeExplosive));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aimArg));
  float floatValue1;
  int32_t intValue2;
  double * doublePtr3;
  double * doublePtr4;
  double ** doublePtrPtr5;
  long double floatValue6;
  long double floatValue7;
  double * apdStack_70 [4];
  int32_t stackInt_60;
  uint32_t stackUint_5c;
  double stackDouble_48;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  if (*(char *)(task + 0x240) != '\0') {
    stackUint_5c = 1;
    apdStack_70[3] = &stackDouble_30;
    stackInt_60 = task;
    apdStack_70[2] = (double *)0x438a06;
    Model_GetPoint((int *)(uintptr_t)((int *)0), (ModelTask *)(uintptr_t)((ModelTask *)0), (int)((int)0));
    stackDouble_30 = stackDouble_30 + *(double *)(task + 0x20);
    apdStack_70[2] = &stackDouble_48;
    stackDouble_28 = stackDouble_28 + *(double *)(task + 0x28);
    stackDouble_20 = stackDouble_20 + *(double *)(task + 0x30);
    stackDouble_48 = stackDouble_30 - *(double *)(valueA + 8);
    stackDouble_40 = stackDouble_28 - *(double *)(valueA + 0x10);
    stackDouble_38 = stackDouble_20 - *(double *)(valueA + 0x18);
    apdStack_70[1] = (double *)0x438a56;
    floatValue6 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
    if ((floatValue6 < (long double)*(float *)(task + 0x2a8) * (long double)4096.0) &&
       (*(int32_t *)(valueA + 0x80) == 0)) {
      stackDouble_18 = (double)(*(float *)(valueA + 0x20) * (float)stackDouble_48 +
                          *(float *)(valueA + 0x2c) * (float)stackDouble_40 +
                          *(float *)(valueA + 0x38) * (float)stackDouble_38);
      floatValue1 = *(float *)(valueA + 0x24) * (float)stackDouble_48 +
              *(float *)(valueA + 0x30) * (float)stackDouble_40 +
              *(float *)(valueA + 0x3c) * (float)stackDouble_38;
      stackDouble_10 = (double)floatValue1;
      stackDouble_8 = (double)(*(float *)(valueA + 0x28) * (float)stackDouble_48 +
                         *(float *)(valueA + 0x34) * (float)stackDouble_40 +
                         *(float *)(valueA + 0x40) * (float)stackDouble_38);
      doublePtr3 = &stackDouble_18;
      doublePtr4 = &stackDouble_48;
      for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
        *(uint32_t *)doublePtr4 = *(uint32_t *)doublePtr3;
        doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
        doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
      }
      if (0.0 < floatValue1) {
        doublePtr3 = &stackDouble_18;
        doublePtrPtr5 = apdStack_70;
        for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
          *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
          doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
          doublePtrPtr5 = doublePtrPtr5 + 1;
        }
        floatValue6 = (long double)Vec3d_PitchAngle();
        if ((long double)0.0 <= floatValue6) {
          doublePtr3 = &stackDouble_48;
          doublePtrPtr5 = apdStack_70;
          for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
            *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
            doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
            doublePtrPtr5 = doublePtrPtr5 + 1;
          }
          floatValue6 = (long double)Vec3d_PitchAngle();
        }
        else {
          doublePtr3 = &stackDouble_48;
          doublePtrPtr5 = apdStack_70;
          for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
            *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
            doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
            doublePtrPtr5 = doublePtrPtr5 + 1;
          }
          floatValue6 = (long double)Vec3d_PitchAngle();
          floatValue6 = -floatValue6;
        }
        doublePtr3 = &stackDouble_48;
        doublePtrPtr5 = apdStack_70;
        for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
          *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
          doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
          doublePtrPtr5 = doublePtrPtr5 + 1;
        }
        floatValue7 = (long double)Vec3d_YawAngle();
        if ((long double)0.0 <= floatValue7) {
          doublePtr3 = &stackDouble_48;
          doublePtrPtr5 = apdStack_70;
          for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
            *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
            doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
            doublePtrPtr5 = doublePtrPtr5 + 1;
          }
          floatValue7 = (long double)Vec3d_YawAngle();
        }
        else {
          doublePtr3 = &stackDouble_48;
          doublePtrPtr5 = apdStack_70;
          for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
            *doublePtrPtr5 = (double *)(uintptr_t)(int64_t)(*(uint32_t *)doublePtr3);
            doublePtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr3 + 4));
            doublePtrPtr5 = doublePtrPtr5 + 1;
          }
          floatValue7 = (long double)Vec3d_YawAngle();
          floatValue7 = -floatValue7;
        }
        if (((float)floatValue6 < *(float *)(valueA + 0x70)) &&
           (floatValue7 < (long double)*(float *)(valueA + 0x74))) {
          *(int32_t *)(valueA + 0x80) = task;
          *(float *)(valueA + 0x74) = (float)floatValue7;
          *(float *)(valueA + 0x70) = (float)floatValue6;
          return;
        }
      }
    }
  }
  return;

}
