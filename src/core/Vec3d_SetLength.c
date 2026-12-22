/*
 * Project I.G.I. (2000) - decompiled function 004B30C0
 *
 * Name      : Vec3d_SetLength
 * Module    : core
 * Signature : void Vec3d_SetLength(Vec3d * vec3D, double len)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Vec3d_SetLength(Vec3d * vec3D, double len)
{
  double * vector = (double *)igi_ptr((uintptr_t)(vec3D));
  double length = (double)(len);
  long double floatValue1;

  floatValue1 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(vector));
  floatValue1 = (long double)1.0 / floatValue1;
  *vector = (double)(floatValue1 * (long double)*vector * (long double)length);
  vector[1] = (double)(floatValue1 * (long double)vector[1] * (long double)length);
  vector[2] = (double)(floatValue1 * (long double)vector[2] * (long double)length);
  return;

}
