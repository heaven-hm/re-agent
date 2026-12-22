/*
 * Project I.G.I. (2000) - decompiled function 0052DCB0
 *
 * Name      : WaterMesh_GetFade
 * Module    : fx
 * Signature : long double WaterMesh_GetFade(WaterMesh * waterMesh, const Vec3d * vec3D, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

long double WaterMesh_GetFade(WaterMesh * waterMesh, const Vec3d * vec3D, int intValue)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(waterMesh));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t size = (int32_t)(intValue);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  long double floatValue4;

  floatValue4 = ABS((long double)*(double *)(weight + 0x4870) - (long double)*param);
  floatValue1 = (float)ABS((long double)*(double *)(weight + 0x4878) - (long double)param[1]);
  floatValue3 = ABS((float)*(double *)(weight + 0x4880) - *(float *)(weight + 0x4a94));
  if (floatValue1 <= floatValue3) {
    floatValue2 = floatValue3;
  }
  else {
    floatValue2 = floatValue1;
  }
  if (floatValue4 <= (long double)floatValue2) {
    if (floatValue1 <= floatValue3) {
      floatValue4 = (long double)floatValue3;
    }
    else {
      floatValue4 = (long double)floatValue1;
    }
  }
  floatValue4 = ((long double)size * (long double)1.5 - floatValue4) / ((long double)size * (long double)0.5);
  if (floatValue4 < (long double)0.0) {
    return (long double)((long double)0.0);
  }
  if ((long double)1.0 < floatValue4) {
    floatValue4 = (long double)1.0;
  }
  return (long double)(floatValue4);

}
