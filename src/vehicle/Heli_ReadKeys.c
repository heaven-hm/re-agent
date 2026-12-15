/*
 * Project I.G.I. (2000) - decompiled function 00432C10
 *
 * Name      : Heli_ReadKeys
 * Module    : vehicle
 * Signature : uint32_t Heli_ReadKeys(int32_t arg1, int32_t *arg2)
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

uint32_t Heli_ReadKeys(int32_t arg1, int32_t *arg2)
{
  float fVal1;

  *(uint32_t *)(*arg2 + 4) = 0;
  *(uint32_t *)*arg2 = 0;
  if (((globalData_00c28cff & 0x80) == 0) && ((globalData_00c28c7f & 0x80) == 0)) {
    *(float *)(*arg2 + 4) = (float)(int32_t)((uint32_t)(globalData_00c28d2f >> 7) - (uint32_t)(globalData_00c28d2d >> 7));
    *(float *)*arg2 = (float)(int32_t)((uint32_t)(globalData_00c28d32 >> 7) - (uint32_t)(globalData_00c28d2a >> 7));
  }
  *(float *)(*arg2 + 8) = (float)(int32_t)((uint32_t)(globalData_00c28c8f >> 7) - (uint32_t)(globalData_00c28c8e >> 7));
  *(uint32_t *)(*arg2 + 0xc) = 0xbf800000;
  if (((globalData_00c28c7f & 0x80) == 0) && ((globalData_00c28cff & 0x80) == 0)) {
    if ((globalData_00c28c8b & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0;
    }
    if ((igi_subpiece8((const void *)&(globalData_00c28c62), 2) & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f570a3d;
    }
    if ((igi_subpiece8((const void *)&(globalData_00c28c62), 3) & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f6147ae;
    }
    if ((globalData_00c28c66 & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f6b851f;
    }
    if ((globalData_00c28c67 & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f75c28f;
    }
    if ((globalData_00c28c68 & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f800000;
    }
    if ((globalData_00c28c69 & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f851eb8;
    }
    if ((globalData_00c28c6a & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f8a3d71;
    }
    if ((globalData_00c28c6b & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f8f5c29;
    }
    if ((globalData_00c28c6c & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f947ae1;
    }
    if ((globalData_00c28c6d & 0x80) != 0) {
      *(uint32_t *)(*arg2 + 0xc) = 0x3f99999a;
    }
    if (((globalData_00c28c93 & 0x80) != 0) && ((globalData_00c28d93 & 0x80) == 0)) {
      fVal1 = *(float *)(arg1 + 0x730) - 0.01;
      if (fVal1 < 0.8) {
        fVal1 = 0.8;
      }
      *(float *)(*arg2 + 0xc) = fVal1;
    }
    if (((globalData_00c28c94 & 0x80) != 0) && ((globalData_00c28d94 & 0x80) == 0)) {
      fVal1 = *(float *)(arg1 + 0x730) + 0.01;
      if (1.25 < fVal1) {
        fVal1 = 1.25;
      }
      *(float *)(*arg2 + 0xc) = fVal1;
    }
  }
  *(uint32_t *)(*arg2 + 0x10) = 0xc0000000;
  if ((globalData_00c28c80 & 0x80) != 0) {
    if (((globalData_00c28c8b & 0x80) != 0) && ((globalData_00c28d8b & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0xbf800000;
    }
    if (((igi_subpiece8((const void *)&(globalData_00c28c62), 2) & 0x80) != 0) && ((igi_subpiece8((const void *)&(globalData_00c28d62), 2) & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x3f800000;
    }
    if (((igi_subpiece8((const void *)&(globalData_00c28c62), 3) & 0x80) != 0) && ((igi_subpiece8((const void *)&(globalData_00c28d62), 3) & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40000000;
    }
    if (((globalData_00c28c66 & 0x80) != 0) && (((uint8_t)globalData_00c28d66 & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40400000;
    }
    if (((globalData_00c28c67 & 0x80) != 0) && ((igi_subpiece8((const void *)&(globalData_00c28d66), 1) & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40800000;
    }
    if (((globalData_00c28c68 & 0x80) != 0) && ((igi_subpiece8((const void *)&(globalData_00c28d66), 2) & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40a00000;
    }
    if (((globalData_00c28c69 & 0x80) != 0) && ((igi_subpiece8((const void *)&(globalData_00c28d66), 3) & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40c00000;
    }
    if (((globalData_00c28c6a & 0x80) != 0) && ((globalData_00c28d6a & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x40e00000;
    }
    if (((globalData_00c28c6b & 0x80) != 0) && ((globalData_00c28d6b & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x41000000;
    }
    if (((globalData_00c28c6c & 0x80) != 0) && ((globalData_00c28d6c & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0x41100000;
    }
    if (((globalData_00c28c6d & 0x80) != 0) && ((globalData_00c28d6d & 0x80) == 0)) {
      *(uint32_t *)(*arg2 + 0x10) = 0;
    }
  }
  return;
}
