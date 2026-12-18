/*
 * Project I.G.I. (2000) - decompiled function 004DA950
 *
 * Name      : Light_PushSpot
 * Module    : light
 * Signature : void Light_PushSpot(const Vec3d * pos, const Vec3f * vec3F, float floatValue, const Vec3f * dir, float floatValue2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "light.h"

void Light_PushSpot(const Vec3d * pos, const Vec3f * vec3F, float floatValue, const Vec3f * dir, float floatValue2)
{
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * color = (uint32_t *)igi_ptr((uintptr_t)(vec3F));
  uint32_t range = (uint32_t)(floatValue);
  uint32_t * direction = (uint32_t *)igi_ptr((uintptr_t)(dir));
  double angle = (double)(floatValue2);
  int32_t entryOffset;
  int32_t intValue2;
  uint32_t * uintPtr3;
  long double floatValue4;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b0425c < 10) && (globalData_00b03f90 < 0x18)) {
    floatValue4 = (long double)fcos((long double)angle * (long double)0.5);
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b0425c + 0x20000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    entryOffset = globalData_00b0425c * 0x38;
    uintPtr3 = (uint32_t *)(&globalData_00b03fa0 + entryOffset);
    globalData_00b0425c = globalData_00b0425c + 1;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = *position;
      position = position + 1;
      uintPtr3 = uintPtr3 + 1;
    }
    *(uint32_t *)(&globalData_00b03fb8 + entryOffset) = *color;
    *(uint32_t *)(&globalData_00b03fbc + entryOffset) = color[1];
    *(uint32_t *)(&globalData_00b03fc0 + entryOffset) = color[2];
    *(uint32_t *)(&globalData_00b03fc4 + entryOffset) = range;
    *(uint32_t *)(&globalData_00b03fc8 + entryOffset) = *direction;
    *(uint32_t *)(&globalData_00b03fcc + entryOffset) = direction[1];
    *(uint32_t *)(&globalData_00b03fd0 + entryOffset) = direction[2];
    *(float *)(&globalData_00b03fd4 + entryOffset) = (float)floatValue4;
  }
  return;

}
