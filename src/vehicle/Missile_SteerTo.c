/*
 * Project I.G.I. (2000) - decompiled function 00428B60
 *
 * Name      : Missile_SteerTo
 * Module    : vehicle
 * Signature : void Missile_SteerTo(Missile * missile, Vec3d * vec3D)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_SteerTo(Missile * missile, Vec3d * vec3D)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  double * target = (double *)igi_ptr((uintptr_t)(vec3D));
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t intValue4;
  double * doublePtr5;
  uint32_t * uintPtr6;
  long double floatValue7;
  uint32_t stackBytes_50 [6];
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  doubleValue1 = *target - *(double *)(matrix + 0x20);
  doubleValue3 = target[1] - *(double *)(matrix + 0x28);
  doubleValue2 = target[2] - *(double *)(matrix + 0x30);
  localVar_20 = (double)*(float *)(matrix + 0x70) * doubleValue1 +
             (double)*(float *)(matrix + 0x7c) * doubleValue3 + (double)*(float *)(matrix + 0x88) * doubleValue2
  ;
  localVar_18 = (double)*(float *)(matrix + 0x74) * doubleValue1 +
             (double)*(float *)(matrix + 0x80) * doubleValue3 + (double)*(float *)(matrix + 0x8c) * doubleValue2
  ;
  localVar_10 = (double)*(float *)(matrix + 0x78) * doubleValue1 +
             (double)*(float *)(matrix + 0x84) * doubleValue3 + (double)*(float *)(matrix + 0x90) * doubleValue2
  ;
  doublePtr5 = &localVar_20;
  uintPtr6 = stackBytes_50;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    uintPtr6 = uintPtr6 + 1;
  }
  floatValue7 = (long double)Vec3d_PitchAngle();
  localVar_28 = (double)floatValue7;
  doublePtr5 = &localVar_20;
  uintPtr6 = stackBytes_50;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    uintPtr6 = uintPtr6 + 1;
  }
  floatValue7 = (long double)Vec3d_YawAngle();
  if (-1.0 <= localVar_28) {
    if (1.0 < localVar_28) {
      localVar_28 = 1.0;
    }
  }
  else {
    localVar_28 = -1.0;
  }
  if ((long double)-1.0 <= floatValue7) {
    if ((long double)1.0 < floatValue7) {
      floatValue7 = (long double)1.0;
    }
  }
  else {
    floatValue7 = (long double)-1.0;
  }
  *(float *)(matrix + 0x734) = (float)localVar_28;
  *(float *)(matrix + 0x73c) = (float)floatValue7;
  return;

}
