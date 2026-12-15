/*
 * Project I.G.I. (2000) - decompiled function 004AB0E4
 *
 * Name      : Unresolved_004AB0E4
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB0E4(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t * Unresolved_004AB0E4(uint32_t *arg1)
{
  uint32_t * uPtr1;
  char * cPtr2;
  int32_t * ptrVal3;
  char cVal4;
  int32_t * ptrVal5;
  uint32_t uVal6;
  uint8_t bVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  uint32_t * uPtr11;
  int32_t iVal12;
  int32_t * ptrVal13;
  uint32_t uVal14;
  uint32_t local_10;
  uint32_t local_c;
  int32_t local_8;

  uPtr11 = globalData_00c321f8 + globalData_00c321f4 * 5;
  uVal8 = (int32_t)arg1 + 0x17U & 0xfffffff0;
  iVal9 = (int32_t)((int32_t)arg1 + 0x17U) >> 4;
  iVal10 = iVal9 + -1;
  if (iVal10 < 0x20) {
    local_10 = 0xffffffff >> ((uint8_t)iVal10 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> ((char)iVal9 - 0x21U & 0x1f);
    local_10 = 0;
  }
  for (arg1 = globalData_00c321ec;
      (arg1 < uPtr11 && ((arg1[1] & local_c) == 0 && (*arg1 & local_10) == 0));
      arg1 = arg1 + 5) {
  }
  if (arg1 == uPtr11) {
    for (arg1 = globalData_00c321f8;
        (arg1 < globalData_00c321ec && ((arg1[1] & local_c) == 0 && (*arg1 & local_10) == 0));
        arg1 = arg1 + 5) {
    }
    if (arg1 == globalData_00c321ec) {
      for (; (arg1 < uPtr11 && (arg1[2] == 0)); arg1 = arg1 + 5) {
      }
      if (arg1 == uPtr11) {
        for (arg1 = globalData_00c321f8; (arg1 < globalData_00c321ec && (arg1[2] == 0));
            arg1 = arg1 + 5) {
        }
        if ((arg1 == globalData_00c321ec) &&
           (arg1 = (uint32_t *)Unresolved_004AB3ED(), arg1 == (uint32_t *)0x0)) {
          return (int32_t *)0x0;
        }
      }
      uVal6 = Unresolved_004AB49E(arg1);
      *(uint32_t *)arg1[4] = uVal6;
      if (*(int32_t *)arg1[4] == -1) {
        return (int32_t *)0x0;
      }
    }
  }
  ptrVal5 = (int32_t *)arg1[4];
  local_8 = *ptrVal5;
  if ((local_8 == -1) ||
     ((ptrVal5[local_8 + 0x31] & local_c) == 0 && (ptrVal5[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    uPtr11 = (uint32_t *)(ptrVal5 + 0x11);
    if ((ptrVal5[0x31] & local_c) == 0 && (ptrVal5[0x11] & local_10) == 0) {
      do {
        uPtr1 = uPtr11 + 0x21;
        local_8 = local_8 + 1;
        uPtr11 = uPtr11 + 1;
      } while ((*uPtr1 & local_c) == 0 && (local_10 & *uPtr11) == 0);
    }
  }
  iVal9 = 0;
  ptrVal3 = ptrVal5 + local_8 * 0x81 + 0x51;
  local_10 = ptrVal5[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = ptrVal5[local_8 + 0x31] & local_c;
    iVal9 = 0x20;
  }
  for (; -1 < (int32_t)local_10; local_10 = local_10 << 1) {
    iVal9 = iVal9 + 1;
  }
  ptrVal13 = (int32_t *)ptrVal3[iVal9 * 2 + 1];
  iVal12 = *ptrVal13 - uVal8;
  iVal10 = (iVal12 >> 4) + -1;
  if (0x3f < iVal10) {
    iVal10 = 0x3f;
  }
  globalData_00c321ec = arg1;
  if (iVal10 != iVal9) {
    if (ptrVal13[1] == ptrVal13[2]) {
      if (iVal9 < 0x20) {
        cPtr2 = (char *)((int32_t)ptrVal5 + iVal9 + 4);
        uVal14 = ~(0x80000000U >> ((uint8_t)iVal9 & 0x1f));
        ptrVal5[local_8 + 0x11] = uVal14 & ptrVal5[local_8 + 0x11];
        *cPtr2 = *cPtr2 + -1;
        if (*cPtr2 == '\0') {
          *arg1 = *arg1 & uVal14;
        }
      }
      else {
        cPtr2 = (char *)((int32_t)ptrVal5 + iVal9 + 4);
        uVal14 = ~(0x80000000U >> ((uint8_t)iVal9 - 0x20 & 0x1f));
        ptrVal5[local_8 + 0x31] = ptrVal5[local_8 + 0x31] & uVal14;
        *cPtr2 = *cPtr2 + -1;
        if (*cPtr2 == '\0') {
          arg1[1] = arg1[1] & uVal14;
        }
      }
    }
    *(int32_t *)(ptrVal13[2] + 4) = ptrVal13[1];
    *(int32_t *)(ptrVal13[1] + 8) = ptrVal13[2];
    if (iVal12 == 0) goto label_004ab3aa;
    ptrVal13[1] = ptrVal3[iVal10 * 2 + 1];
    ptrVal13[2] = (int32_t)(ptrVal3 + iVal10 * 2);
    (ptrVal3 + iVal10 * 2)[1] = (int32_t)ptrVal13;
    *(int32_t **)(ptrVal13[1] + 8) = ptrVal13;
    if (ptrVal13[1] == ptrVal13[2]) {
      cVal4 = *(char *)(iVal10 + 4 + (int32_t)ptrVal5);
      bVal7 = (uint8_t)iVal10;
      if (iVal10 < 0x20) {
        *(char *)(iVal10 + 4 + (int32_t)ptrVal5) = cVal4 + '\x01';
        if (cVal4 == '\0') {
          *arg1 = *arg1 | 0x80000000U >> (bVal7 & 0x1f);
        }
        ptrVal5[local_8 + 0x11] = ptrVal5[local_8 + 0x11] | 0x80000000U >> (bVal7 & 0x1f);
      }
      else {
        *(char *)(iVal10 + 4 + (int32_t)ptrVal5) = cVal4 + '\x01';
        if (cVal4 == '\0') {
          arg1[1] = arg1[1] | 0x80000000U >> (bVal7 - 0x20 & 0x1f);
        }
        ptrVal5[local_8 + 0x31] = ptrVal5[local_8 + 0x31] | 0x80000000U >> (bVal7 - 0x20 & 0x1f);
      }
    }
  }
  if (iVal12 != 0) {
    *ptrVal13 = iVal12;
    *(int32_t *)(iVal12 + -4 + (int32_t)ptrVal13) = iVal12;
  }
label_004ab3aa:
  ptrVal13 = (int32_t *)((int32_t)ptrVal13 + iVal12);
  *ptrVal13 = uVal8 + 1;
  *(uint32_t *)((int32_t)ptrVal13 + (uVal8 - 4)) = uVal8 + 1;
  iVal9 = *ptrVal3;
  *ptrVal3 = iVal9 + 1;
  if (((iVal9 == 0) && (arg1 == globalData_00c321f0)) && (local_8 == globalData_00c321e8)) {
    globalData_00c321f0 = (uint32_t *)0x0;
  }
  *ptrVal5 = local_8;
  return ptrVal13 + 1;
}
