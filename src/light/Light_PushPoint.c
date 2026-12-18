/*
 * Project I.G.I. (2000) - decompiled function 004DA8D0
 *
 * Name      : Light_PushPoint
 * Module    : light
 * Signature : void Light_PushPoint(const Vec3d * pos, const Vec3f * vec3F, float floatValue)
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

void Light_PushPoint(const Vec3d * pos, const Vec3f * vec3F, float floatValue)
{
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * color = (uint32_t *)igi_ptr((uintptr_t)(vec3F));
  uint32_t range = (uint32_t)(floatValue);
  int32_t entryOffset;
  int32_t intValue2;
  uint32_t * uintPtr3;

  globalData_00b03f90 = globalData_00b03f90 + 1;
  if ((globalData_00b04260 < 10) && (globalData_00b03f90 < 0x18)) {
    entryOffset = globalData_00b04260 * 0x28;
    (&globalData_00b04200)[globalData_00b03df0] = globalData_00b04260 + 0x10000;
    globalData_00b03df0 = globalData_00b03df0 + 1;
    globalData_00b04260 = globalData_00b04260 + 1;
    uintPtr3 = (uint32_t *)(&globalData_00b03e00 + entryOffset);
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr3 = *position;
      position = position + 1;
      uintPtr3 = uintPtr3 + 1;
    }
    *(uint32_t *)(&globalData_00b03e18 + entryOffset) = *color;
    *(uint32_t *)(&globalData_00b03e1c + entryOffset) = color[1];
    *(uint32_t *)(&globalData_00b03e20 + entryOffset) = color[2];
    *(uint32_t *)(&globalData_00b03e24 + entryOffset) = range;
  }
  return;

}
