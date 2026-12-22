/*
 * Project I.G.I. (2000) - decompiled function 004B32B0
 *
 * Name      : Vec3d_Distance
 * Module    : core
 * Signature : long double Vec3d_Distance(const Vec3d * vec3D, const Vec3d * vec3D2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double Vec3d_Distance(const Vec3d * vec3D, const Vec3d * vec3D2)
{
  double * valueA = (double *)igi_ptr((uintptr_t)(vec3D));
  double * valueB = (double *)igi_ptr((uintptr_t)(vec3D2));
  return (long double)(SQRT(((long double)*valueA - (long double)*valueB) * ((long double)*valueA - (long double)*valueB) +
              ((long double)valueA[1] - (long double)valueB[1]) *
              ((long double)valueA[1] - (long double)valueB[1]) +
              ((long double)valueA[2] - (long double)valueB[2]) *
              ((long double)valueA[2] - (long double)valueB[2])));

}
