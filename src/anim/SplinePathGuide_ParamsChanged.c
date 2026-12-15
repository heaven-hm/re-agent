/*
 * Project I.G.I. (2000) - decompiled function 0051B2C0
 *
 * Name      : SplinePathGuide_ParamsChanged
 * Module    : anim
 * Signature : void SplinePathGuide_ParamsChanged(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_ParamsChanged(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;

  _globalData_00a8375c = 0;
  if (0.0 <= *(float *)(parameter1 + 0x40)) {
    if (*(float *)(parameter1 + 0x40) <= 1.0) {
      floatValue1 = *(float *)(parameter1 + 0x40);
    }
    else {
      floatValue1 = 1.0;
    }
  }
  else {
    floatValue1 = 0.0;
  }
  *(float *)(parameter1 + 0x40) = floatValue1;
  if (0.0 < floatValue1) {
    SplinePathGuide_SetStart(parameter1);
  }
  if (*(int32_t *)(parameter1 + 0x34) == 0) {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x2c) & 0xfffffffe;
  }
  else {
    unsignedValue3 = *(uint32_t *)(parameter1 + 0x2c) | 1;
  }
  *(uint32_t *)(parameter1 + 0x2c) = unsignedValue3;
  if (*(float *)(parameter1 + 0x3c) <= 0.0) {
    unsignedValue2 = 0;
  }
  else {
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x3c);
  }
  *(uint32_t *)(parameter1 + 0x3c) = unsignedValue2;
  if (0 < *(int32_t *)(parameter1 + 0x24)) {
    integerValue4 = Task_FindById(*(int32_t *)(parameter1 + 0x24));
    if ((integerValue4 != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed53 * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)] !=
        (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed53 * 0x180 + (uint32_t)*(uint16_t *)(integerValue4 + 0x1c)])
                (integerValue4,0);
    }
  }
  return;
}
