/*
 * Project I.G.I. (2000) - decompiled function 0050BC00
 *
 * Name      : D3DTex_AddFormat
 * Module    : core
 * Signature : uint32_t D3DTex_AddFormat(uint32_t *arg1)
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

uint32_t D3DTex_AddFormat(uint32_t *arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  int32_t iVal8;

  iVal3 = globalData_00a7cebc;
  if ((((0x10 < (uint32_t)arg1[3]) || ((arg1[1] & 0x40) == 0)) || (iVal4 = 0, arg1[4] == 0)) ||
     (((arg1[5] == 0 || (arg1[6] == 0)) || ((arg1[1] & 0xffffffbe) != 0)))) {
    return 1;
  }
  iVal1 = globalData_00a7cebc * 0x44;
  uPtr6 = arg1;
  uPtr7 = &globalData_00a7c140 + globalData_00a7cebc * 0x11;
  globalData_00a7cebc = globalData_00a7cebc + 1;
  for (iVal5 = 8; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr7 = *uPtr6;
    uPtr6 = uPtr6 + 1;
    uPtr7 = uPtr7 + 1;
  }
  uVal2 = arg1[7];
  if (uVal2 == 0) {
    *(uint32_t *)(&globalData_00a7c160 + iVal1) = 0;
  }
  else {
    iVal4 = 0;
    if (uVal2 != 0) {
      for (; (uVal2 >> iVal4 & 1) == 0; iVal4 = iVal4 + 1) {
      }
    }
    *(int32_t *)(&globalData_00a7c160 + iVal1) = iVal4;
    iVal4 = 0x1f;
    if (arg1[7] != 0) {
      for (; (uint32_t)arg1[7] >> iVal4 == 0; iVal4 = iVal4 + -1) {
      }
    }
    iVal4 = (iVal4 - *(int32_t *)(&globalData_00a7c160 + iVal1)) + 1;
  }
  (&globalData_00a7c170)[iVal3 * 0x11] = iVal4;
  iVal4 = 0;
  if (arg1[4] != 0) {
    for (; ((uint32_t)arg1[4] >> iVal4 & 1) == 0; iVal4 = iVal4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c164 + iVal1) = iVal4;
  iVal4 = 0;
  if (arg1[5] != 0) {
    for (; ((uint32_t)arg1[5] >> iVal4 & 1) == 0; iVal4 = iVal4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c168 + iVal1) = iVal4;
  iVal4 = 0;
  if (arg1[6] != 0) {
    for (; ((uint32_t)arg1[6] >> iVal4 & 1) == 0; iVal4 = iVal4 + 1) {
    }
  }
  *(int32_t *)(&globalData_00a7c16c + iVal1) = iVal4;
  iVal4 = 0x1f;
  if (arg1[4] != 0) {
    for (; (uint32_t)arg1[4] >> iVal4 == 0; iVal4 = iVal4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c174 + iVal1) = iVal4;
  iVal4 = 0x1f;
  if (arg1[5] != 0) {
    for (; (uint32_t)arg1[5] >> iVal4 == 0; iVal4 = iVal4 + -1) {
    }
  }
  *(int32_t *)(&globalData_00a7c178 + iVal1) = iVal4;
  iVal4 = 0x1f;
  if (arg1[6] != 0) {
    for (; (uint32_t)arg1[6] >> iVal4 == 0; iVal4 = iVal4 + -1) {
    }
  }
  iVal8 = *(int32_t *)(&globalData_00a7c174 + iVal1) + (1 - *(int32_t *)(&globalData_00a7c164 + iVal1));
  *(int32_t *)(&globalData_00a7c174 + iVal1) = iVal8;
  iVal5 = *(int32_t *)(&globalData_00a7c178 + iVal1) + (1 - *(int32_t *)(&globalData_00a7c168 + iVal1));
  iVal4 = (iVal4 - *(int32_t *)(&globalData_00a7c16c + iVal1)) + 1;
  *(int32_t *)(&globalData_00a7c17c + iVal1) = iVal4;
  *(int32_t *)(&globalData_00a7c178 + iVal1) = iVal5;
  (&globalData_00a7c180)[iVal3 * 0x11] = iVal4 + iVal5 + iVal8;
  return 1;
}
