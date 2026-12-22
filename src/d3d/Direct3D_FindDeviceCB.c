/*
 * Project I.G.I. (2000) - decompiled function 00492230
 *
 * Name      : Direct3D_FindDeviceCB
 * Module    : d3d
 * Signature : bool Direct3D_FindDeviceCB(uint32_t desc, uint32_t name, uint32_t * dev, uint32_t * out)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

bool Direct3D_FindDeviceCB(uint32_t desc, uint32_t name, uint32_t * dev, uint32_t * out)
{
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;
  bool byteValue5;

  intValue1 = 4;
  byteValue5 = true;
  ptrVal2 = dev + 0x31;
  ptrVal3 = &globalData_00534a00;
  do {
    if (intValue1 == 0) break;
    intValue1 = intValue1 + -1;
    byteValue5 = *ptrVal2 == *ptrVal3;
    ptrVal2 = ptrVal2 + 1;
    ptrVal3 = ptrVal3 + 1;
  } while (byteValue5);
  if (byteValue5) {
    globalData_00bcacf4 = 1;
  }
  intValue1 = 4;
  byteValue5 = true;
  ptrVal2 = dev + 0x31;
  ptrVal3 = &globalData_005349e0;
  do {
    if (intValue1 == 0) break;
    intValue1 = intValue1 + -1;
    byteValue5 = *ptrVal2 == *ptrVal3;
    ptrVal2 = ptrVal2 + 1;
    ptrVal3 = ptrVal3 + 1;
  } while (byteValue5);
  if (byteValue5) {
    globalData_00bcad74 = 1;
    globalData_00bcacf4 = 1;
  }
  else if (globalData_00bcacf4 == 0) {
    return true;
  }
  uintPtr4 = out;
  for (intValue1 = 0x3b; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr4 = *dev;
    dev = dev + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  _globalData_005ca108 = (uint32_t)out[0x11] >> 8 & 1;
  return globalData_00bcad74 == 0;
}
