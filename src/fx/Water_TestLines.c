/*
 * Project I.G.I. (2000) - decompiled function 00518CA0
 *
 * Name      : Water_TestLines
 * Module    : fx
 * Signature : void Water_TestLines(Water * water, WaterLineQuery * waterLineQuery)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_TestLines(Water * water, WaterLineQuery * waterLineQuery)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(water));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(waterLineQuery));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  double * doublePtr4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  double * localVar_80;
  int32_t localVar_7c;
  uint32_t localVar_78 [4];
  uint32_t localVar_68;
  uint32_t localVar_64;
  double localVar_60;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  uint32_t localVar_38;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_20;
  double localVar_18;

  localVar_7c = 0;
  uintPtr5 = (uint32_t *)quat[8];
  doublePtr4 = (double *)*quat;
  if (0 < (int32_t)quat[2]) {
    localVar_80 = (double *)(quat[1] + 0x10);
    do {
      if ((((*(double *)(weight + 0x4be8) <= *doublePtr4) && (*doublePtr4 <= *(double *)(weight + 0x4c00))
           ) && (*(double *)(weight + 0x4bf0) <= doublePtr4[1])) &&
         (doublePtr4[1] <= *(double *)(weight + 0x4c08))) {
        localVar_40 = 0;
        localVar_3c = 0;
        localVar_38 = 0x3f800000;
        floatValue1 = *(float *)(weight + 0x4b78) * 0.5 + *(float *)(weight + 0x4b8c);
        localVar_28 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
        localVar_78[2] = *(uint32_t *)doublePtr4;
        localVar_60 = (double)floatValue1;
        floatValue2 = (float)doublePtr4[2] - floatValue1;
        localVar_2c = *(uint32_t *)(globalData_00a44344 + 0xd64);
        localVar_68 = *(uint32_t *)(doublePtr4 + 1);
        localVar_78[3] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
        localVar_64 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 0xc));
        if (floatValue2 < 0.0) {
          floatValue2 = -floatValue2;
        }
        if ((floatValue1 < (float)*localVar_80 != floatValue1 < (float)doublePtr4[2]) &&
           ((uintPtr5[0x16] == 0 || (floatValue2 < (float)*(double *)(uintPtr5 + 0x18))))) {
          floatValue1 = floatValue1 - (float)doublePtr4[2];
          localVar_20 = 1;
          localVar_78[0] = 0;
          if (floatValue1 < 0.0) {
            floatValue1 = -floatValue1;
          }
          localVar_18 = (double)floatValue1;
          uintPtr6 = localVar_78;
          uintPtr7 = uintPtr5;
          for (intValue3 = 0x1c; intValue3 != 0; intValue3 = intValue3 + -1) {
            *uintPtr7 = *uintPtr6;
            uintPtr6 = uintPtr6 + 1;
            uintPtr7 = uintPtr7 + 1;
          }
        }
      }
      localVar_80 = localVar_80 + 3;
      doublePtr4 = doublePtr4 + 3;
      uintPtr5 = uintPtr5 + 0x1c;
      localVar_7c = localVar_7c + 1;
    } while (localVar_7c < (int32_t)quat[2]);
  }
  return;

}
