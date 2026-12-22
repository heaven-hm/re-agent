/*
 * Project I.G.I. (2000) - decompiled function 005182B0
 *
 * Name      : LensFlare_Draw
 * Module    : camera
 * Signature : uint32_t LensFlare_Draw(uint32_t * filePtr, float * position, float * color)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t LensFlare_Draw(uint32_t * filePtr, float * position, float * color)
{
  float floatValue1;
  float floatValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  floatValue1 = _globalData_00bcabc0 - ((*position - globalData_00bcabb8) + (*position - globalData_00bcabb8));
  floatValue2 = _globalData_00bcabc4 - ((position[1] - globalData_00bcabbc) + (position[1] - globalData_00bcabbc));
  if ((((*position - 16.0 < globalData_00bcabb8 + _globalData_00bcabc0) && (globalData_00bcabb8 < *position + 16.0)) &&
      (position[1] - 16.0 < globalData_00bcabbc + _globalData_00bcabc4)) && (globalData_00bcabbc < position[1] + 16.0)) {
    uintPtr4 = (uint32_t *)*filePtr;
    while (uintPtr3 = uintPtr4, uintPtr3 != (uint32_t *)0x0) {
      filePtr = uintPtr3;
      uintPtr4 = (uint32_t *)*uintPtr3;
    }
    do {
      localVar_14 = floatValue1 * (float)filePtr[2] + *position;
      localVar_10 = floatValue2 * (float)filePtr[2] + position[1];
      localVar_c = (float)filePtr[4] * *color;
      localVar_8 = (float)filePtr[5] * color[1];
      localVar_4 = (float)filePtr[6] * color[2];
      (*(CodePointer *)filePtr[8])(&localVar_c,&localVar_14,filePtr);
      filePtr = (uint32_t *)filePtr[1];
    } while (filePtr != (uint32_t *)0x0);
  }
  return 0;
}
