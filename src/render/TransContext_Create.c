/*
 * Project I.G.I. (2000) - decompiled function 00497D70
 *
 * Name      : TransContext_Create
 * Module    : render
 * Signature : void TransContext_Create(TransContext * ctx, const float * rot, const double * pos, float floatValue)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TransContext_Create(TransContext * ctx, const float * rot, const double * pos, float floatValue)
{
  uint32_t * context = (uint32_t *)igi_ptr((uintptr_t)(ctx));
  uint32_t * rotation = (uint32_t *)igi_ptr((uintptr_t)(rot));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  double fov = (double)(floatValue);
  float floatValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  long double aspect;
  uint32_t localVar_28 [4];
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  uintPtr3 = context;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = *rotation;
    rotation = rotation + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  localVar_28[0] = *context;
  localVar_28[1] = context[3];
  localVar_28[2] = context[6];
  localVar_28[3] = context[1];
  localVar_18 = context[4];
  localVar_14 = context[7];
  localVar_10 = context[2];
  localVar_c = context[5];
  localVar_8 = context[8];
  localVar_4 = context[9];
  uintPtr3 = localVar_28;
  uintPtr4 = context;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  uintPtr3 = context + 10;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = *position;
    position = position + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  context[0x10] = fov;
  fov = _globalData_00bcabc4 * fov;
  aspect = (long double)Display_GetAspect();
  context[0x11] = (float)((long double)fov / (aspect * (long double)_globalData_00bcabc0));
  context[0x12] = _globalData_00bcabc8 / (float)context[0x10];
  aspect = (long double)Display_GetAspect();
  context[0x13] = (float)(aspect * (long double)(float)context[0x12]);
  context[0x14] = globalData_00bcabb8 + _globalData_00bcabc8;
  floatValue1 = globalData_00bcabbc + _globalData_00bcabcc;
  context[0x16] = 1;
  context[0x18] = 1;
  context[0x15] = floatValue1;
  return;

}
