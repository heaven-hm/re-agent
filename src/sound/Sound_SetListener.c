/*
 * Project I.G.I. (2000) - decompiled function 00496E00
 *
 * Name      : Sound_SetListener
 * Module    : sound
 * Signature : void Sound_SetListener(const float * floatPtr, const double * pos, const double * vel)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_SetListener(const float * floatPtr, const double * pos, const double * vel)
{
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * velocity = (uint32_t *)igi_ptr((uintptr_t)(vel));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = &globalData_005ca160;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *matrix;
    matrix = matrix + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = &globalData_005ca138;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *position;
    position = position + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = &globalData_00676ab8;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *velocity;
    velocity = velocity + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
