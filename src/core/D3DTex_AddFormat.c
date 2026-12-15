/*
 * Project I.G.I. (2000) - decompiled function 0050BC00
 *
 * Name      : D3DTex_AddFormat
 * Module    : core
 * Signature : uint32_t D3DTex_AddFormat(uint32_t * param1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_AddFormat(uint32_t * param1)
{
  int32_t entryOffset;
  uint32_t uintValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * entryOffset2;
  int32_t intValue8;

  intValue3 = globalData_00a7cebc;
  if ((((0x10 < (uint32_t)param1[3]) || ((param1[1] & 0x40) == 0)) || (intValue4 = 0, param1[4] == 0)) ||
     (((param1[5] == 0 || (param1[6] == 0)) || ((param1[1] & 0xffffffbe) != 0)))) {
    return 1;
  }
  entryOffset = globalData_00a7cebc * 0x44;
  uintPtr6 = param1;
  entryOffset2 = &globalData_00a7c140 + globalData_00a7cebc * 0x11;
  globalData_00a7cebc = globalData_00a7cebc + 1;
  for (intValue5 = 8; intValue5 != 0; intValue5 = intValue5 + -1) {
    *entryOffset2 = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    entryOffset2 = entryOffset2 + 1;
  }
  uintValue2 = param1[7];
  if (uintValue2 == 0) {
    *(uint32_t *)(&globalData_00a7c160 + entryOffset) = 0;
  }
  else {
    intValue4 = 0;
    if (uintValue2 != 0) {
      for (; (uintValue2 >> intValue4 & 1) == 0; intValue4 = intValue4 + 1) {
      }
    }
    *(int32_t *)(&globalData_00a7c160 + entryOffset) = intValue4;
    intValue4 = 0x1f;
    if (param1[7] != 0) {
      for (; (uint32_t)param1[7] >> intValue4 == 0; intValue4 = intValue4 + -1) {
      }
    }
    intValue4 = (intValue4 - *(int32_t *)(&globalData_00a7c160 + entryOffset)) + 1;
  }
  (&globalData_00a7c170)[intValue3 * 0x11] = intValue4;
  intValue4 = 0;
  if (param1[4] != 0) {
    for (; ((uint32_t)param1[4] >> intValue4 & 1) == 0; intValue4 = intValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c164 + entryOffset) = intValue4;
  intValue4 = 0;
  if (param1[5] != 0) {
    for (; ((uint32_t)param1[5] >> intValue4 & 1) == 0; intValue4 = intValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c168 + entryOffset) = intValue4;
  intValue4 = 0;
  if (param1[6] != 0) {
    for (; ((uint32_t)param1[6] >> intValue4 & 1) == 0; intValue4 = intValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c16c + entryOffset) = intValue4;
  intValue4 = 0x1f;
  if (param1[4] != 0) {
    for (; (uint32_t)param1[4] >> intValue4 == 0; intValue4 = intValue4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c174 + entryOffset) = intValue4;
  intValue4 = 0x1f;
  if (param1[5] != 0) {
    for (; (uint32_t)param1[5] >> intValue4 == 0; intValue4 = intValue4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c178 + entryOffset) = intValue4;
  intValue4 = 0x1f;
  if (param1[6] != 0) {
    for (; (uint32_t)param1[6] >> intValue4 == 0; intValue4 = intValue4 + -1) {
    }
  }
  intValue8 = *(int32_t *)(&globalData_00a7c174 + entryOffset) + (1 - *(int32_t *)(&globalData_00a7c164 + entryOffset));
  *(int32_t *)(&globalData_00a7c174 + entryOffset) = intValue8;
  intValue5 = *(int32_t *)(&globalData_00a7c178 + entryOffset) + (1 - *(int32_t *)(&globalData_00a7c168 + entryOffset));
  intValue4 = (intValue4 - *(int32_t *)(&globalData_00a7c16c + entryOffset)) + 1;
  *(int32_t *)(&globalData_00a7c17c + entryOffset) = intValue4;
  *(int32_t *)(&globalData_00a7c178 + entryOffset) = intValue5;
  (&globalData_00a7c180)[intValue3 * 0x11] = intValue4 + intValue5 + intValue8;
  return 1;
}
