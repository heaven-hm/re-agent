/*
 * Project I.G.I. (2000) - decompiled function 004B3190
 *
 * Name      : Vec3d_Cross
 * Module    : core
 * Signature : void Vec3d_Cross(Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Vec3d_Cross(Vec3d * vec3D, const Vec3d * vec3D2, const Vec3d * vec3D3)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(vec3D));
  double * valueA = (double *)igi_ptr((uintptr_t)(vec3D2));
  double * valueB = (double *)igi_ptr((uintptr_t)(vec3D3));
  int32_t intValue1;
  double * doublePtr2;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  localVar_18 = valueB[2] * valueA[1] - valueA[2] * valueB[1];
  localVar_10 = -(valueB[2] * *valueA - valueA[2] * *valueB);
  localVar_8 = *valueA * valueB[1] - *valueB * valueA[1];
  doublePtr2 = &localVar_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *out = *(uint32_t *)doublePtr2;
    doublePtr2 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 4));
    out = out + 1;
  }
  return;

}
