/*
 * Project I.G.I. (2000) - decompiled function 00472E50
 *
 * Name      : Dragunov_Use
 * Module    : dragunov
 * Signature : void Dragunov_Use(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Use(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  float *floatPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  long double floatValue7;

  integerValue1 = *(int32_t *)(parameter2 + 0x2c);
  floatPointer2 = *(float **)(*(int32_t *)(parameter1 + 0x128) + 0x6e4);
  integerValue3 = *(int32_t *)(integerValue1 + 0x4ec);
  unsignedValue5 = Human_GetEvent0();
  unsignedValue6 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (unsignedValue6 & 0xffff)])(parameter1,parameter2);
  integerValue4 = *(int32_t *)(parameter2 + 0x1c);
  *(int32_t *)(parameter1 + 0x1b0) = integerValue4;
  if (*(int32_t *)(parameter2 + 0x14) != 0) {
    if (integerValue4 == 0) {
      if ((*(float *)(integerValue1 + 0x1cc) != 0.0) && (*(float *)(integerValue1 + 300) == 0.0)) {
        HumanView_SetZoomed(*(uint32_t *)(integerValue1 + 0x4ec));
        return;
      }
    }
    else {
      *(float *)(parameter2 + 0x20) = *(float *)(parameter2 + 0x20) * 0.05;
      *(float *)(parameter2 + 0x24) = *(float *)(parameter2 + 0x24) * 0.05;
      if ((*(float *)(integerValue1 + 0x1cc) != 0.0) && (*(float *)(integerValue1 + 300) == 0.0)) {
        Human_TaskViewReset(*(uint32_t *)(integerValue1 + 0x4ec));
      }
      if ((*(float *)(integerValue1 + 0x1e8) == 0.0) && (*(float *)(integerValue1 + 300) == 0.0)) {
        if (*(float *)(integerValue1 + 0x1ec) != 0.0) {
          floatValue7 = (long double)fptan((long double)0.7853981852531433);
          if ((long double)*(float *)(integerValue3 + 0x1e4) < floatValue7) {
            *(float *)(integerValue3 + 0x1e4) = *(float *)(integerValue3 + 0x1e4) * 1.04;
            *(float *)(integerValue3 + 0x1e8) = *(float *)(integerValue3 + 0x1e8) * 1.04;
          }
          if (floatValue7 < (long double)*(float *)(integerValue3 + 0x1e4)) {
            *(float *)(integerValue3 + 0x1e4) = (float)floatValue7;
            floatValue7 = (long double)fptan((long double)0.5235987901687622);
            *(float *)(integerValue3 + 0x1e8) = (float)floatValue7;
            return;
          }
        }
      }
      else if (*floatPointer2 < *(float *)(integerValue3 + 0x1e4)) {
        *(float *)(integerValue3 + 0x1e4) = *(float *)(integerValue3 + 0x1e4) * 0.96;
        *(float *)(integerValue3 + 0x1e8) = *(float *)(integerValue3 + 0x1e8) * 0.96;
        return;
      }
    }
  }
  return;
}
