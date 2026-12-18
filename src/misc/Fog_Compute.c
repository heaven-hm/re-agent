/*
 * Project I.G.I. (2000) - decompiled function 004DA790
 *
 * Name      : Fog_Compute
 * Module    : misc
 * Signature : void Fog_Compute(float * floatPtr, const Vec3d * pos, float floatValue, float floatValue2, int * intPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fog_Compute(float * floatPtr, const Vec3d * pos, float floatValue, float floatValue2, int * intPtr, int intValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t position = (uint32_t)igi_guest_addr((const void *)(pos));
  double depth = (double)(floatValue);
  double scale = (double)(floatValue2);
  int32_t layers = (int32_t)igi_guest_addr((const void *)(intPtr));
  uint32_t count = (uint32_t)(intValue);
  float floatValue1;
  int32_t intValue2;
  uint8_t localVar_c [12];

  if (layers == 0) {
    Haze_GetVisible((HazeLayer ***)(uintptr_t)(&layers), (int *)(uintptr_t)(&count));
  }
  Haze_GetFog((float *)(uintptr_t)(localVar_c), (float *)(uintptr_t)(out), (const Vec3d *)(uintptr_t)(&globalData_00bcab08), (const Vec3d *)(uintptr_t)(position), (HazeLayer **)(uintptr_t)(layers), (int)(count));
  floatValue1 = globalData_00bcab20 * 0.83 + 0.17;
  if (floatValue1 < 1.0) {
    depth = floatValue1 * depth;
  }
  *out = *out * 1.5258789e-05;
  intValue2 = Float_Log2(depth);
  floatValue1 = ((float)intValue2 - 130.0) * scale * 1.5258789e-05 + *out;
  *out = floatValue1;
  if (0.0 <= floatValue1) {
    if (floatValue1 <= 1.0) {
      *out = floatValue1;
      return;
    }
    *out = 1.0;
    return;
  }
  *out = 0.0;
  return;

}
