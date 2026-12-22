/*
 * Project I.G.I. (2000) - decompiled function 004FE120
 *
 * Name      : Particle2D_Add
 * Module    : fx
 * Signature : void Particle2D_Add(Particle2DTask * particle2DTask, const Vec3d * pos, const float * vel, float floatValue, float floatValue2, float floatValue3, float floatValue4, int intValue, int intValue3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Add(Particle2DTask * particle2DTask, const Vec3d * pos, const float * vel, float floatValue, float floatValue2, float floatValue3, float floatValue4, int intValue, int intValue3)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(particle2DTask));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * velocity = (uint32_t *)igi_ptr((uintptr_t)(vel));
  uint32_t level = (uint32_t)(floatValue);
  uint32_t spin = (uint32_t)(floatValue2);
  uint32_t angle = (uint32_t)(floatValue3);
  uint32_t scale = (uint32_t)(floatValue4);
  uint32_t delay = (uint32_t)(intValue);
  int32_t frames = (int32_t)(intValue3);
  uint32_t * uintPtr1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  if (*(int32_t *)(task + 0xf0) < *(int32_t *)(task + 0xf8)) {
    uintPtr1 = *(uint32_t **)(*(int32_t *)(task + 0x6c) + *(int32_t *)(task + 0xf0) * 4);
    uintPtr4 = position;
    uintPtr5 = uintPtr1;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    uintPtr4 = uintPtr1 + 0x10;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *position;
      position = position + 1;
      uintPtr4 = uintPtr4 + 1;
    }
    uintPtr1[6] = *velocity;
    uintPtr1[7] = velocity[1];
    uintPtr1[8] = velocity[2];
    *(uint16_t *)(uintPtr1 + 9) = (uint16_t)globalData_00a7a4dc;
    uintValue3 = (int32_t)(int16_t)((int16_t)globalData_00a7a4dc + 1) & 0x8000000f;
    if ((int32_t)uintValue3 < 0) {
      uintValue3 = (uintValue3 - 1 | 0xfffffff0) + 1;
    }
    globalData_00a7a4dc = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(globalData_00a7a4dc), 2)) << 16) | ((uint64_t)((int16_t)uintValue3) & 0xFFFFULL)));
    *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0x26)) = delay;
    uintPtr1[0xc] = level;
    uintPtr1[0xe] = angle;
    uintPtr1[0xf] = scale;
    uintPtr1[0xb] = spin;
    *(uint16_t *)(uintPtr1 + 10) = 0;
    *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0x2a)) = 0;
    if (frames != 0) {
      uintPtr1[0xd] = 1.0 / (float)frames;
      *(int32_t *)(task + 0xf0) = *(int32_t *)(task + 0xf0) + 1;
      return;
    }
    uintPtr1[0xd] = 0x3f800000;
    *(int32_t *)(task + 0xf0) = *(int32_t *)(task + 0xf0) + 1;
  }
  return;

}
