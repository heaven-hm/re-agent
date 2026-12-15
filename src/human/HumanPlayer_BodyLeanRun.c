/*
 * Project I.G.I. (2000) - decompiled function 0040DFC0
 *
 * Name      : HumanPlayer_BodyLeanRun
 * Module    : human
 * Signature : void HumanPlayer_BodyLeanRun(uint32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyLeanRun(uint32_t parameter1,float parameter2)
{
  int32_t integerValue1;
  bool byteValue2;
  float floatValue3;
  int32_t integerValue4;

  integerValue4 = (int32_t)parameter2;
  integerValue1 = *(int32_t *)((int32_t)parameter2 + 0x4ec);
  if (*(float *)((int32_t)parameter2 + 0x1b8) != 0.0) {
    if (*(float *)((int32_t)parameter2 + 0x118) == 0.0) {
      *(float *)(integerValue1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (-globalData_0056e1f8 <= *(float *)(integerValue1 + 0x19c)) {
      if (-globalData_0056e1f8 < *(float *)(integerValue1 + 0x19c)) {
        floatValue3 = *(float *)(integerValue1 + 0x19c) - *(float *)(integerValue1 + 0x1a8);
        *(float *)(integerValue1 + 0x19c) = floatValue3;
        parameter2 = -globalData_0056e1f8;
        if (floatValue3 < parameter2) goto label_0040e07e;
      }
    }
    else {
      floatValue3 = *(float *)(integerValue1 + 0x1a8) + *(float *)(integerValue1 + 0x19c);
      *(float *)(integerValue1 + 0x19c) = floatValue3;
      parameter2 = -globalData_0056e1f8;
      if (parameter2 < floatValue3) {
label_0040e07e:
        *(float *)(integerValue1 + 0x19c) = parameter2;
      }
    }
  }
  if (*(float *)(integerValue4 + 0x1bc) != 0.0) {
    if (*(float *)(integerValue4 + 0x11c) == 0.0) {
      *(float *)(integerValue1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (globalData_0056e1f8 <= *(float *)(integerValue1 + 0x19c)) {
      if ((globalData_0056e1f8 < *(float *)(integerValue1 + 0x19c)) &&
         (floatValue3 = *(float *)(integerValue1 + 0x19c) - *(float *)(integerValue1 + 0x1a8),
         *(float *)(integerValue1 + 0x19c) = floatValue3, floatValue3 < globalData_0056e1f8)) goto label_0040e12a;
    }
    else {
      floatValue3 = *(float *)(integerValue1 + 0x1a8) + *(float *)(integerValue1 + 0x19c);
      *(float *)(integerValue1 + 0x19c) = floatValue3;
      if (globalData_0056e1f8 < floatValue3) {
label_0040e12a:
        *(float *)(integerValue1 + 0x19c) = globalData_0056e1f8;
      }
    }
  }
  if ((*(float *)(integerValue4 + 0x1b8) == 0.0) && (*(float *)(integerValue4 + 0x1bc) == 0.0)) {
    if ((*(float *)(integerValue4 + 0x118) != 0.0) || (*(float *)(integerValue4 + 0x11c) != 0.0)) {
      *(float *)(integerValue1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (0.0 <= *(float *)(integerValue1 + 0x19c)) {
      if ((*(float *)(integerValue1 + 0x19c) <= 0.0) ||
         (floatValue3 = *(float *)(integerValue1 + 0x19c) - *(float *)(integerValue1 + 0x1a8),
         *(float *)(integerValue1 + 0x19c) = floatValue3, 0.0 <= floatValue3)) goto label_0040e20a;
    }
    else {
      floatValue3 = *(float *)(integerValue1 + 0x1a8) + *(float *)(integerValue1 + 0x19c);
      *(float *)(integerValue1 + 0x19c) = floatValue3;
      if (floatValue3 <= 0.0) goto label_0040e20a;
    }
    *(uint32_t *)(integerValue1 + 0x19c) = 0;
  }
label_0040e20a:
  if (*(char *)(integerValue4 + 0x33d) != '\0') {
    byteValue2 = *(float *)(integerValue4 + 0x120) == 0.0;
    if (*(float *)(integerValue4 + 0x1c0) == 0.0) {
      if (!byteValue2) {
        *(float *)(integerValue1 + 0x1b0) = globalData_0056e1fc / (float)_globalData_0056e200;
      }
      if (0.0 <= *(float *)(integerValue1 + 0x1a4)) {
        if ((0.0 < *(float *)(integerValue1 + 0x1a4)) &&
           (floatValue3 = *(float *)(integerValue1 + 0x1a4) - *(float *)(integerValue1 + 0x1b0),
           *(float *)(integerValue1 + 0x1a4) = floatValue3, floatValue3 < 0.0)) {
          *(uint32_t *)(integerValue1 + 0x1a4) = 0;
        }
      }
      else {
        floatValue3 = *(float *)(integerValue1 + 0x1b0) + *(float *)(integerValue1 + 0x1a4);
        *(float *)(integerValue1 + 0x1a4) = floatValue3;
        if (0.0 < floatValue3) {
          *(uint32_t *)(integerValue1 + 0x1a4) = 0;
          return;
        }
      }
    }
    else {
      if (byteValue2) {
        *(float *)(integerValue1 + 0x1b0) = globalData_0056e1fc / (float)_globalData_0056e200;
      }
      if (globalData_0056e1fc <= *(float *)(integerValue1 + 0x1a4)) {
        if ((globalData_0056e1fc < *(float *)(integerValue1 + 0x1a4)) &&
           (floatValue3 = *(float *)(integerValue1 + 0x1a4) - *(float *)(integerValue1 + 0x1b0),
           *(float *)(integerValue1 + 0x1a4) = floatValue3, floatValue3 < globalData_0056e1fc)) {
          *(float *)(integerValue1 + 0x1a4) = globalData_0056e1fc;
          return;
        }
      }
      else {
        floatValue3 = *(float *)(integerValue1 + 0x1b0) + *(float *)(integerValue1 + 0x1a4);
        *(float *)(integerValue1 + 0x1a4) = floatValue3;
        if (globalData_0056e1fc < floatValue3) {
          *(float *)(integerValue1 + 0x1a4) = globalData_0056e1fc;
          return;
        }
      }
    }
  }
  return;
}
