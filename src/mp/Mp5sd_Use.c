/*
 * Project I.G.I. (2000) - decompiled function 00473AF0
 *
 * Name      : Mp5sd_Use
 * Module    : mp
 * Signature : void Mp5sd_Use(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Use(int32_t parameter1,float parameter2)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;
  bool byteValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  long double floatValue9;

  integerValue3 = *(int32_t *)((int32_t)parameter2 + 0x2c);
  integerValue4 = *(int32_t *)(integerValue3 + 0x4ec);
  floatPointer5 = *(float **)(*(int32_t *)(parameter1 + 0x128) + 0x6e4);
  unsignedValue7 = Human_GetEvent0();
  unsignedValue8 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue7 & 0xff) * 0x180 + (unsignedValue8 & 0xffff)])(parameter1,parameter2);
  if (*(int32_t *)((int32_t)parameter2 + 0x14) == 0) {
    floatValue9 = (long double)fptan((long double)0.7853981852531433);
    *(float *)(integerValue4 + 0x1e4) = (float)floatValue9;
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(integerValue4 + 0x1e8) = (float)floatValue9;
    *(uint32_t *)(parameter1 + 0x1b0) = 0;
    return;
  }
  floatValue1 = *(float *)(integerValue4 + 0x1e4);
  parameter2 = *(float *)(integerValue4 + 0x1e8);
  byteValue6 = *(float *)(integerValue3 + 0x1cc) != 0.0;
  if (*(int32_t *)(parameter1 + 0x1b0) == 0) {
    if ((byteValue6) && (*(float *)(integerValue3 + 300) == 0.0)) {
      *(uint32_t *)(parameter1 + 0x1b0) = 1;
    }
    floatValue9 = (long double)fptan((long double)0.7853981852531433);
    floatValue2 = (float)floatValue9;
    if (floatValue1 < floatValue2) {
      floatValue1 = floatValue1 * 1.25;
      parameter2 = parameter2 * 1.25;
    }
    if (floatValue1 <= floatValue2) goto label_00473c2d;
    floatValue9 = (long double)fptan((long double)0.5235987901687622);
    floatValue1 = floatValue2;
  }
  else {
    if ((byteValue6) && (*(float *)(integerValue3 + 300) == 0.0)) {
      *(uint32_t *)(parameter1 + 0x1b0) = 0;
    }
    if (floatValue1 <= *floatPointer5) goto label_00473c2d;
    floatValue9 = (long double)parameter2 * (long double)0.8;
    floatValue1 = floatValue1 * 0.8;
  }
  parameter2 = (float)floatValue9;
label_00473c2d:
  *(float *)(integerValue4 + 0x1e4) = floatValue1;
  *(float *)(integerValue4 + 0x1e8) = parameter2;
  return;
}
