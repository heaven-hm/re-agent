/*
 * Project I.G.I. (2000) - decompiled function 00492230
 *
 * Name      : Direct3D_FindDeviceCB
 * Module    : d3d
 * Signature : bool Direct3D_FindDeviceCB (uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

bool Direct3D_FindDeviceCB (uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3,uint32_t *parameter4)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  uint32_t *unsignedPointer4;
  bool byteValue5;

  integerValue1 = 4;
  byteValue5 = true;
  pointerValue2 = parameter3 + 0x31;
  pointerValue3 = &globalData_00534a00;
  do {
    if (integerValue1 == 0) break;
    integerValue1 = integerValue1 + -1;
    byteValue5 = *pointerValue2 == *pointerValue3;
    pointerValue2 = pointerValue2 + 1;
    pointerValue3 = pointerValue3 + 1;
  } while (byteValue5);
  if (byteValue5) {
    globalData_00bcacf4 = 1;
  }
  integerValue1 = 4;
  byteValue5 = true;
  pointerValue2 = parameter3 + 0x31;
  pointerValue3 = &globalData_005349e0;
  do {
    if (integerValue1 == 0) break;
    integerValue1 = integerValue1 + -1;
    byteValue5 = *pointerValue2 == *pointerValue3;
    pointerValue2 = pointerValue2 + 1;
    pointerValue3 = pointerValue3 + 1;
  } while (byteValue5);
  if (byteValue5) {
    globalData_00bcad74 = 1;
    globalData_00bcacf4 = 1;
  }
  else if (globalData_00bcacf4 == 0) {
    return true;
  }
  unsignedPointer4 = parameter4;
  for (integerValue1 = 0x3b; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer4 = *parameter3;
    parameter3 = parameter3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  _globalData_005ca108 = (uint32_t)parameter4[0x11] >> 8 & 1;
  return globalData_00bcad74 == 0;
}
