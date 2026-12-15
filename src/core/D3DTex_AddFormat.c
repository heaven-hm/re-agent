/*
 * Project I.G.I. (2000) - decompiled function 0050BC00
 *
 * Name      : D3DTex_AddFormat
 * Module    : core
 * Signature : uint32_t D3DTex_AddFormat(uint32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_AddFormat(uint32_t *parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;

  integerValue3 = globalData_00a7cebc;
  if ((((0x10 < (uint32_t)parameter1[3]) || ((parameter1[1] & 0x40) == 0)) || (integerValue4 = 0, parameter1[4] == 0)) ||
     (((parameter1[5] == 0 || (parameter1[6] == 0)) || ((parameter1[1] & 0xffffffbe) != 0)))) {
    return 1;
  }
  integerValue1 = globalData_00a7cebc * 0x44;
  unsignedPointer6 = parameter1;
  unsignedPointer7 = &globalData_00a7c140 + globalData_00a7cebc * 0x11;
  globalData_00a7cebc = globalData_00a7cebc + 1;
  for (integerValue5 = 8; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer7 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  unsignedValue2 = parameter1[7];
  if (unsignedValue2 == 0) {
    *(uint32_t *)(&globalData_00a7c160 + integerValue1) = 0;
  }
  else {
    integerValue4 = 0;
    if (unsignedValue2 != 0) {
      for (; (unsignedValue2 >> integerValue4 & 1) == 0; integerValue4 = integerValue4 + 1) {
      }
    }
    *(int32_t *)(&globalData_00a7c160 + integerValue1) = integerValue4;
    integerValue4 = 0x1f;
    if (parameter1[7] != 0) {
      for (; (uint32_t)parameter1[7] >> integerValue4 == 0; integerValue4 = integerValue4 + -1) {
      }
    }
    integerValue4 = (integerValue4 - *(int32_t *)(&globalData_00a7c160 + integerValue1)) + 1;
  }
  (&globalData_00a7c170)[integerValue3 * 0x11] = integerValue4;
  integerValue4 = 0;
  if (parameter1[4] != 0) {
    for (; ((uint32_t)parameter1[4] >> integerValue4 & 1) == 0; integerValue4 = integerValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c164 + integerValue1) = integerValue4;
  integerValue4 = 0;
  if (parameter1[5] != 0) {
    for (; ((uint32_t)parameter1[5] >> integerValue4 & 1) == 0; integerValue4 = integerValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c168 + integerValue1) = integerValue4;
  integerValue4 = 0;
  if (parameter1[6] != 0) {
    for (; ((uint32_t)parameter1[6] >> integerValue4 & 1) == 0; integerValue4 = integerValue4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c16c + integerValue1) = integerValue4;
  integerValue4 = 0x1f;
  if (parameter1[4] != 0) {
    for (; (uint32_t)parameter1[4] >> integerValue4 == 0; integerValue4 = integerValue4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c174 + integerValue1) = integerValue4;
  integerValue4 = 0x1f;
  if (parameter1[5] != 0) {
    for (; (uint32_t)parameter1[5] >> integerValue4 == 0; integerValue4 = integerValue4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c178 + integerValue1) = integerValue4;
  integerValue4 = 0x1f;
  if (parameter1[6] != 0) {
    for (; (uint32_t)parameter1[6] >> integerValue4 == 0; integerValue4 = integerValue4 + -1) {
    }
  }
  integerValue8 = *(int32_t *)(&globalData_00a7c174 + integerValue1) + (1 - *(int32_t *)(&globalData_00a7c164 + integerValue1));
  *(int32_t *)(&globalData_00a7c174 + integerValue1) = integerValue8;
  integerValue5 = *(int32_t *)(&globalData_00a7c178 + integerValue1) + (1 - *(int32_t *)(&globalData_00a7c168 + integerValue1));
  integerValue4 = (integerValue4 - *(int32_t *)(&globalData_00a7c16c + integerValue1)) + 1;
  *(int32_t *)(&globalData_00a7c17c + integerValue1) = integerValue4;
  *(int32_t *)(&globalData_00a7c178 + integerValue1) = integerValue5;
  (&globalData_00a7c180)[integerValue3 * 0x11] = integerValue4 + integerValue5 + integerValue8;
  return 1;
}
