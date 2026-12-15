/*
 * Project I.G.I. (2000) - decompiled function 004AB0E4
 *
 * Name      : Unresolved_004AB0E4
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB0E4(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t * Unresolved_004AB0E4(uint32_t * param1)
{
  uint32_t * uintPtr1;
  char * charPtr2;
  int32_t * ptrVal3;
  char charValue4;
  int32_t * ptrVal5;
  uint32_t uintValue6;
  uint8_t byteValue7;
  uint32_t uintValue8;
  int32_t intValue9;
  int32_t intValue10;
  uint32_t * uintPtr11;
  int32_t intValue12;
  int32_t * ptrVal13;
  uint32_t uintValue14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  int32_t localVar_8;

  uintPtr11 = globalData_00c321f8 + globalData_00c321f4 * 5;
  uintValue8 = (int32_t)param1 + 0x17U & 0xfffffff0;
  intValue9 = (int32_t)((int32_t)param1 + 0x17U) >> 4;
  intValue10 = intValue9 + -1;
  if (intValue10 < 0x20) {
    localVar_10 = 0xffffffff >> ((uint8_t)intValue10 & 0x1f);
    localVar_c = 0xffffffff;
  }
  else {
    localVar_c = 0xffffffff >> ((char)intValue9 - 0x21U & 0x1f);
    localVar_10 = 0;
  }
  for (param1 = globalData_00c321ec;
      (param1 < uintPtr11 && ((param1[1] & localVar_c) == 0 && (*param1 & localVar_10) == 0));
      param1 = param1 + 5) {
  }
  if (param1 == uintPtr11) {
    for (param1 = globalData_00c321f8;
        (param1 < globalData_00c321ec && ((param1[1] & localVar_c) == 0 && (*param1 & localVar_10) == 0));
        param1 = param1 + 5) {
    }
    if (param1 == globalData_00c321ec) {
      for (; (param1 < uintPtr11 && (param1[2] == 0)); param1 = param1 + 5) {
      }
      if (param1 == uintPtr11) {
        for (param1 = globalData_00c321f8; (param1 < globalData_00c321ec && (param1[2] == 0));
            param1 = param1 + 5) {
        }
        if ((param1 == globalData_00c321ec) &&
           (param1 = (uint32_t *)Unresolved_004AB3ED(), param1 == (uint32_t *)0x0)) {
          return (int32_t *)0x0;
        }
      }
      uintValue6 = Unresolved_004AB49E(param1);
      *(uint32_t *)param1[4] = uintValue6;
      if (*(int32_t *)param1[4] == -1) {
        return (int32_t *)0x0;
      }
    }
  }
  ptrVal5 = (int32_t *)param1[4];
  localVar_8 = *ptrVal5;
  if ((localVar_8 == -1) ||
     ((ptrVal5[localVar_8 + 0x31] & localVar_c) == 0 && (ptrVal5[localVar_8 + 0x11] & localVar_10) == 0)) {
    localVar_8 = 0;
    uintPtr11 = (uint32_t *)(ptrVal5 + 0x11);
    if ((ptrVal5[0x31] & localVar_c) == 0 && (ptrVal5[0x11] & localVar_10) == 0) {
      do {
        uintPtr1 = uintPtr11 + 0x21;
        localVar_8 = localVar_8 + 1;
        uintPtr11 = uintPtr11 + 1;
      } while ((*uintPtr1 & localVar_c) == 0 && (localVar_10 & *uintPtr11) == 0);
    }
  }
  intValue9 = 0;
  ptrVal3 = ptrVal5 + localVar_8 * 0x81 + 0x51;
  localVar_10 = ptrVal5[localVar_8 + 0x11] & localVar_10;
  if (localVar_10 == 0) {
    localVar_10 = ptrVal5[localVar_8 + 0x31] & localVar_c;
    intValue9 = 0x20;
  }
  for (; -1 < (int32_t)localVar_10; localVar_10 = localVar_10 << 1) {
    intValue9 = intValue9 + 1;
  }
  ptrVal13 = (int32_t *)ptrVal3[intValue9 * 2 + 1];
  intValue12 = *ptrVal13 - uintValue8;
  intValue10 = (intValue12 >> 4) + -1;
  if (0x3f < intValue10) {
    intValue10 = 0x3f;
  }
  globalData_00c321ec = param1;
  if (intValue10 != intValue9) {
    if (ptrVal13[1] == ptrVal13[2]) {
      if (intValue9 < 0x20) {
        charPtr2 = (char *)((int32_t)ptrVal5 + intValue9 + 4);
        uintValue14 = ~(0x80000000U >> ((uint8_t)intValue9 & 0x1f));
        ptrVal5[localVar_8 + 0x11] = uintValue14 & ptrVal5[localVar_8 + 0x11];
        *charPtr2 = *charPtr2 + -1;
        if (*charPtr2 == '\0') {
          *param1 = *param1 & uintValue14;
        }
      }
      else {
        charPtr2 = (char *)((int32_t)ptrVal5 + intValue9 + 4);
        uintValue14 = ~(0x80000000U >> ((uint8_t)intValue9 - 0x20 & 0x1f));
        ptrVal5[localVar_8 + 0x31] = ptrVal5[localVar_8 + 0x31] & uintValue14;
        *charPtr2 = *charPtr2 + -1;
        if (*charPtr2 == '\0') {
          param1[1] = param1[1] & uintValue14;
        }
      }
    }
    *(int32_t *)(ptrVal13[2] + 4) = ptrVal13[1];
    *(int32_t *)(ptrVal13[1] + 8) = ptrVal13[2];
    if (intValue12 == 0) goto label_004ab3aa;
    ptrVal13[1] = ptrVal3[intValue10 * 2 + 1];
    ptrVal13[2] = (int32_t)(ptrVal3 + intValue10 * 2);
    (ptrVal3 + intValue10 * 2)[1] = (int32_t)ptrVal13;
    *(int32_t **)(ptrVal13[1] + 8) = ptrVal13;
    if (ptrVal13[1] == ptrVal13[2]) {
      charValue4 = *(char *)igi_ptr((uintptr_t)(intValue10 + 4 + (intptr_t)ptrVal5));
      byteValue7 = (uint8_t)intValue10;
      if (intValue10 < 0x20) {
        *(char *)igi_ptr((uintptr_t)(intValue10 + 4 + (intptr_t)ptrVal5)) = charValue4 + '\x01';
        if (charValue4 == '\0') {
          *param1 = *param1 | 0x80000000U >> (byteValue7 & 0x1f);
        }
        ptrVal5[localVar_8 + 0x11] = ptrVal5[localVar_8 + 0x11] | 0x80000000U >> (byteValue7 & 0x1f);
      }
      else {
        *(char *)igi_ptr((uintptr_t)(intValue10 + 4 + (intptr_t)ptrVal5)) = charValue4 + '\x01';
        if (charValue4 == '\0') {
          param1[1] = param1[1] | 0x80000000U >> (byteValue7 - 0x20 & 0x1f);
        }
        ptrVal5[localVar_8 + 0x31] = ptrVal5[localVar_8 + 0x31] | 0x80000000U >> (byteValue7 - 0x20 & 0x1f);
      }
    }
  }
  if (intValue12 != 0) {
    *ptrVal13 = intValue12;
    *(int32_t *)igi_ptr((uintptr_t)(intValue12 + -4 + (intptr_t)ptrVal13)) = intValue12;
  }
label_004ab3aa:
  ptrVal13 = (int32_t *)((int32_t)ptrVal13 + intValue12);
  *ptrVal13 = uintValue8 + 1;
  *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal13 + (uintValue8 - 4))) = uintValue8 + 1;
  intValue9 = *ptrVal3;
  *ptrVal3 = intValue9 + 1;
  if (((intValue9 == 0) && (param1 == globalData_00c321f0)) && (localVar_8 == globalData_00c321e8)) {
    globalData_00c321f0 = (uint32_t *)0x0;
  }
  *ptrVal5 = localVar_8;
  return ptrVal13 + 1;
}
