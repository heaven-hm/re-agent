/*
 * Project I.G.I. (2000) - decompiled function 00428AD0
 *
 * Name      : Missile_SteerAntitank
 * Module    : vehicle
 * Signature : void Missile_SteerAntitank(Missile * missile, Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_SteerAntitank(Missile * missile, Vec3d * vec3D)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  double * target = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t intValue1;
  double * doublePtr2;
  long double floatValue3;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  localVar_18 = *target - *(double *)(matrix + 0x20);
  localVar_8 = 0.0;
  localVar_10 = target[1] - *(double *)(matrix + 0x28);
  floatValue3 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_18));
  doublePtr2 = &localVar_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *(uint32_t *)doublePtr2 = *(uint32_t *)target;
    target = (double *)(uintptr_t)(int64_t)(((int32_t)target + 4));
    doublePtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 4));
  }
  if ((long double)122880.0 < floatValue3) {
    localVar_8 = localVar_8 + 102400.0;
    Missile_SteerTo((Missile *)(uintptr_t)(matrix), (Vec3d *)(uintptr_t)(&localVar_18));
    return;
  }
  Missile_SteerBallistic((Missile *)(uintptr_t)(matrix), (Vec3d *)(uintptr_t)(&localVar_18));
  return;

}
