/*
 * Project I.G.I. (2000) - decompiled function 00471A90
 *
 * Name      : VUMeter_Draw
 * Module    : misc
 * Signature : void VUMeter_Draw(VUMeter * vuMeter, float floatValue, float floatValue2, float floatValue3, float floatValue4, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void VUMeter_Draw(VUMeter * vuMeter, float floatValue, float floatValue2, float floatValue3, float floatValue4, int intValue, int intValue2)
{
  float * matrix = (float *)igi_ptr((uintptr_t)(vuMeter));
  double coordX = (double)(floatValue);
  double coordY = (double)(floatValue2);
  double weight = (double)(floatValue3);
  double handle = (double)(floatValue4);
  double vertical = (double)(intValue);
  int32_t flip = (int32_t)(intValue2);
  float * floatPtr1;
  float localVar_4;

  floatPtr1 = matrix;
  if (vertical == 0.0) {
    localVar_4 = weight;
    if (flip == 0) {
      vertical = (1.0 - *matrix) * handle + coordY;
      matrix = (float *)(uintptr_t)(int64_t)((handle * *matrix));
    }
    else {
      vertical = coordY;
      matrix = (float *)(uintptr_t)(int64_t)((handle * *matrix));
    }
  }
  else {
    vertical = coordY;
    matrix = (float *)(uintptr_t)(int64_t)(handle);
    localVar_4 = weight * *floatPtr1;
    if (flip == 0) {
    }
    else {
      coordX = (1.0 - *floatPtr1) * weight + coordY;
    }
  }
  Draw_RectA((float)(coordX), (float)(vertical), (float)(localVar_4), (float)(uintptr_t)(matrix), (float)(*floatPtr1 * 64.0), (float)(0x42800000), (float)(0), (float)(0x3f000000), (int)(0x80000), (int)(0));
  return;

}
