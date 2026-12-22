/*
 * Project I.G.I. (2000) - decompiled function 0047F1B0
 *
 * Name      : ExplosionSmoke_New
 * Module    : fx
 * Signature : ExplosionSmoke * ExplosionSmoke_New(Vec3d * pos, float floatValue, int intValue)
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

ExplosionSmoke * ExplosionSmoke_New(Vec3d * pos, float floatValue, int intValue)
{
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t size = (uint32_t)(floatValue);
  uint32_t frames = (uint32_t)(intValue);
  uint32_t dynamic;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  dynamic = Level_GetDynamic(globalData_005c115c,0);
  intValue2 = Task_New(dynamic);
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x28))));
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *position;
    position = position + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) = frames;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x24)))) = frames;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x44)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x40)))) = size;
  return (ExplosionSmoke *)igi_guest_ptr((uint32_t)(0));

}
