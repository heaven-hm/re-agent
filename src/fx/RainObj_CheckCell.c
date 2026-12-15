/*
 * Project I.G.I. (2000) - decompiled function 004F7DF0
 *
 * Name      : RainObj_CheckCell
 * Module    : fx
 * Signature : void RainObj_CheckCell(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_CheckCell(int32_t parameter1,double *parameter2)
{
  float floatValue1;
  long double floatValue2;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  localValue_c = (float)((long double)*parameter2 - (long double)*(double *)(parameter1 + 0x2c08));
  localValue_8 = (float)((long double)parameter2[1] - (long double)*(double *)(parameter1 + 0x2c10));
  floatValue2 = (long double)parameter2[2] - (long double)*(double *)(parameter1 + 0x2c18);
  localValue_4 = (float)floatValue2;
  floatValue1 = (float)SQRT(floatValue2 * floatValue2 +
                      (long double)localValue_8 * (long double)localValue_8 + (long double)localValue_c * (long double)localValue_c);
  if (*(float *)(parameter1 + 0x2c7c) <= floatValue1) {
    if (((localValue_c != 0.0) || (localValue_8 != 0.0)) || (localValue_4 != 0.0)) {
      floatValue1 = 1.0 / floatValue1;
      localValue_c = localValue_c * floatValue1;
      localValue_8 = localValue_8 * floatValue1;
      localValue_4 = localValue_4 * floatValue1;
    }
    floatValue2 = (long double)Vec3_Angle(&localValue_c,parameter1 + 0x2c48);
    if ((long double)1.0995574 < ABS(floatValue2)) {
      *(uint32_t *)((int32_t)parameter2 + 0x1c) = 0;
      return;
    }
  }
  globalData_00a76c88 = globalData_00a76c88 + 1;
  *(uint32_t *)((int32_t)parameter2 + 0x1c) = 1;
  return;
}
