/*
 * Project I.G.I. (2000) - decompiled function 004EE200
 *
 * Name      : PhysicsObjType_CalcSize
 * Module    : physics
 * Signature : void PhysicsObjType_CalcSize(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObjType_CalcSize(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  long double floatValue3;
  float localValue_134;
  float localValue_130;
  float localValue_12c;
  double localValue_128;
  double localValue_120;
  double localValue_118;
  double localValue_110;
  double localValue_108;
  double localValue_100;
  uint8_t localValue_f8 [108];
  uint32_t localValue_8c;

  localValue_110 = 1.7976931348623157e+308;
  localValue_108 = 1.7976931348623157e+308;
  localValue_100 = 1.7976931348623157e+308;
  localValue_128 = -1.7976931348623157e+308;
  localValue_120 = -1.7976931348623157e+308;
  localValue_118 = -1.7976931348623157e+308;
  localValue_8c = DynObj_Missing(parameter1 + 0x138);
  integerValue2 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x148)) {
    unsignedPointer1 = (uint32_t *)(parameter1 + 0x14c);
    do {
      Render_SetupLighting(&localValue_134,localValue_f8,*unsignedPointer1);
      if (localValue_134 < (float)localValue_110) {
        localValue_110 = (double)localValue_134;
      }
      if (localValue_130 < (float)localValue_108) {
        localValue_108 = (double)localValue_130;
      }
      if (localValue_12c < (float)localValue_100) {
        localValue_100 = (double)localValue_12c;
      }
      if ((float)localValue_128 < localValue_134) {
        localValue_128 = (double)localValue_134;
      }
      if ((float)localValue_120 < localValue_130) {
        localValue_120 = (double)localValue_130;
      }
      if ((float)localValue_118 < localValue_12c) {
        localValue_118 = (double)localValue_12c;
      }
      integerValue2 = integerValue2 + 1;
      unsignedPointer1 = unsignedPointer1 + 6;
    } while (integerValue2 < *(int32_t *)(parameter1 + 0x148));
  }
  floatValue3 = (long double)localValue_128 - (long double)localValue_110;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(parameter1 + 0xc) = (float)floatValue3;
  floatValue3 = (long double)localValue_120 - (long double)localValue_108;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(parameter1 + 0x10) = (float)floatValue3;
  floatValue3 = (long double)localValue_118 - (long double)localValue_100;
  if (floatValue3 < (long double)0.0) {
    floatValue3 = -floatValue3;
  }
  *(float *)(parameter1 + 0x14) = (float)floatValue3;
  return;
}
