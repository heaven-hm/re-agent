/*
 * Project I.G.I. (2000) - decompiled function 0042F8A0
 *
 * Name      : Car_ReadKeys
 * Module    : vehicle
 * Signature : void Car_ReadKeys(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_ReadKeys(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;

  *(uint32_t *)*parameter2 = 0;
  if (((globalData_00c28c7f & 0x80) == 0) && ((globalData_00c28cff & 0x80) == 0)) {
    *(float *)*parameter2 = (float)(int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7));
  }
  *(uint32_t *)(*parameter2 + 4) = 0xbf800000;
  if ((globalData_00c28c8b & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0;
  }
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 2) & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0xbe800000;
  }
  if ((igi_subpiece8((const void *)&(globalData_00c28c62), 3) & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0xbe000000;
  }
  if ((globalData_00c28c66 & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3e000000;
  }
  if ((globalData_00c28c67 & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3e800000;
  }
  if ((globalData_00c28c68 & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3ec00000;
  }
  if ((globalData_00c28c69 & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3f000000;
  }
  if ((globalData_00c28c6a & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3f200000;
  }
  if ((globalData_00c28c6b & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3f400000;
  }
  if ((globalData_00c28c6c & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3f600000;
  }
  if ((globalData_00c28c6d & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 4) = 0x3f800000;
  }
  if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
    floatValue1 = *(float *)(parameter1 + 0x730) - 0.01;
    if (floatValue1 < 0.0) {
      floatValue1 = 0.0;
    }
    *(float *)(*parameter2 + 4) = floatValue1;
  }
  if (((globalData_00c28c94 & 0x80) != 0) && ((globalData_00c28d94 & 0x80) == 0)) {
    floatValue1 = *(float *)(parameter1 + 0x730) + 0.01;
    if (1.0 < floatValue1) {
      floatValue1 = 1.0;
    }
    *(float *)(*parameter2 + 4) = floatValue1;
  }
  *(uint32_t *)(*parameter2 + 0xc) = 0xbf800000;
  if ((globalData_00c28c92 & 0x80) != 0) {
    *(uint32_t *)(*parameter2 + 0xc) = 0x3f800000;
  }
  *(uint32_t *)(*parameter2 + 0x10) = 0xbf800000;
  if (((globalData_00c28c88 & 0x80) != 0) && ((globalData_00c28d88 & 0x80) == 0)) {
    *(uint32_t *)(*parameter2 + 0x10) = 0x3f800000;
  }
  return;
}
