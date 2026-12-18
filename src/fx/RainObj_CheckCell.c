/*
 * Project I.G.I. (2000) - decompiled function 004F7DF0
 *
 * Name      : RainObj_CheckCell
 * Module    : fx
 * Signature : void RainObj_CheckCell(RainObj * rainObj, RainCell * rainCell)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_CheckCell(RainObj * rainObj, RainCell * rainCell)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  double * count = (double *)igi_ptr((uintptr_t)(rainCell));
  float floatValue1;
  long double floatValue2;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  localVar_c = (float)((long double)*count - (long double)*(double *)(result + 0x2c08));
  localVar_8 = (float)((long double)count[1] - (long double)*(double *)(result + 0x2c10));
  floatValue2 = (long double)count[2] - (long double)*(double *)(result + 0x2c18);
  localVar_4 = (float)floatValue2;
  floatValue1 = (float)SQRT(floatValue2 * floatValue2 +
                      (long double)localVar_8 * (long double)localVar_8 + (long double)localVar_c * (long double)localVar_c);
  if (*(float *)(result + 0x2c7c) <= floatValue1) {
    if (((localVar_c != 0.0) || (localVar_8 != 0.0)) || (localVar_4 != 0.0)) {
      floatValue1 = 1.0 / floatValue1;
      localVar_c = localVar_c * floatValue1;
      localVar_8 = localVar_8 * floatValue1;
      localVar_4 = localVar_4 * floatValue1;
    }
    floatValue2 = (long double)Vec3_Angle(&localVar_c,result + 0x2c48);
    if ((long double)1.0995574 < ABS(floatValue2)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x1c)) = 0;
      return;
    }
  }
  globalData_00a76c88 = globalData_00a76c88 + 1;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x1c)) = 1;
  return;

}
