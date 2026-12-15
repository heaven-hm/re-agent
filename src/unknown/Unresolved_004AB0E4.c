/*
 * Project I.G.I. (2000) - decompiled function 004AB0E4
 *
 * Name      : Unresolved_004AB0E4
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB0E4(uint32_t *parameter1)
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

int32_t * Unresolved_004AB0E4(uint32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  char *codePointer2;
  int32_t *pointerValue3;
  char characterValue4;
  int32_t *pointerValue5;
  uint32_t unsignedValue6;
  uint8_t byteValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  int32_t integerValue12;
  int32_t *pointerValue13;
  uint32_t unsignedValue14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  int32_t localValue_8;

  unsignedPointer11 = globalData_00c321f8 + globalData_00c321f4 * 5;
  unsignedValue8 = (int32_t)parameter1 + 0x17U & 0xfffffff0;
  integerValue9 = (int32_t)((int32_t)parameter1 + 0x17U) >> 4;
  integerValue10 = integerValue9 + -1;
  if (integerValue10 < 0x20) {
    localValue_10 = 0xffffffff >> ((uint8_t)integerValue10 & 0x1f);
    localValue_c = 0xffffffff;
  }
  else {
    localValue_c = 0xffffffff >> ((char)integerValue9 - 0x21U & 0x1f);
    localValue_10 = 0;
  }
  for (parameter1 = globalData_00c321ec;
      (parameter1 < unsignedPointer11 && ((parameter1[1] & localValue_c) == 0 && (*parameter1 & localValue_10) == 0));
      parameter1 = parameter1 + 5) {
  }
  if (parameter1 == unsignedPointer11) {
    for (parameter1 = globalData_00c321f8;
        (parameter1 < globalData_00c321ec && ((parameter1[1] & localValue_c) == 0 && (*parameter1 & localValue_10) == 0));
        parameter1 = parameter1 + 5) {
    }
    if (parameter1 == globalData_00c321ec) {
      for (; (parameter1 < unsignedPointer11 && (parameter1[2] == 0)); parameter1 = parameter1 + 5) {
      }
      if (parameter1 == unsignedPointer11) {
        for (parameter1 = globalData_00c321f8; (parameter1 < globalData_00c321ec && (parameter1[2] == 0));
            parameter1 = parameter1 + 5) {
        }
        if ((parameter1 == globalData_00c321ec) &&
           (parameter1 = (uint32_t *)Unresolved_004AB3ED(), parameter1 == (uint32_t *)0x0)) {
          return (int32_t *)0x0;
        }
      }
      unsignedValue6 = Unresolved_004AB49E(parameter1);
      *(uint32_t *)parameter1[4] = unsignedValue6;
      if (*(int32_t *)parameter1[4] == -1) {
        return (int32_t *)0x0;
      }
    }
  }
  pointerValue5 = (int32_t *)parameter1[4];
  localValue_8 = *pointerValue5;
  if ((localValue_8 == -1) ||
     ((pointerValue5[localValue_8 + 0x31] & localValue_c) == 0 && (pointerValue5[localValue_8 + 0x11] & localValue_10) == 0)) {
    localValue_8 = 0;
    unsignedPointer11 = (uint32_t *)(pointerValue5 + 0x11);
    if ((pointerValue5[0x31] & localValue_c) == 0 && (pointerValue5[0x11] & localValue_10) == 0) {
      do {
        unsignedPointer1 = unsignedPointer11 + 0x21;
        localValue_8 = localValue_8 + 1;
        unsignedPointer11 = unsignedPointer11 + 1;
      } while ((*unsignedPointer1 & localValue_c) == 0 && (localValue_10 & *unsignedPointer11) == 0);
    }
  }
  integerValue9 = 0;
  pointerValue3 = pointerValue5 + localValue_8 * 0x81 + 0x51;
  localValue_10 = pointerValue5[localValue_8 + 0x11] & localValue_10;
  if (localValue_10 == 0) {
    localValue_10 = pointerValue5[localValue_8 + 0x31] & localValue_c;
    integerValue9 = 0x20;
  }
  for (; -1 < (int32_t)localValue_10; localValue_10 = localValue_10 << 1) {
    integerValue9 = integerValue9 + 1;
  }
  pointerValue13 = (int32_t *)pointerValue3[integerValue9 * 2 + 1];
  integerValue12 = *pointerValue13 - unsignedValue8;
  integerValue10 = (integerValue12 >> 4) + -1;
  if (0x3f < integerValue10) {
    integerValue10 = 0x3f;
  }
  globalData_00c321ec = parameter1;
  if (integerValue10 != integerValue9) {
    if (pointerValue13[1] == pointerValue13[2]) {
      if (integerValue9 < 0x20) {
        codePointer2 = (char *)((int32_t)pointerValue5 + integerValue9 + 4);
        unsignedValue14 = ~(0x80000000U >> ((uint8_t)integerValue9 & 0x1f));
        pointerValue5[localValue_8 + 0x11] = unsignedValue14 & pointerValue5[localValue_8 + 0x11];
        *codePointer2 = *codePointer2 + -1;
        if (*codePointer2 == '\0') {
          *parameter1 = *parameter1 & unsignedValue14;
        }
      }
      else {
        codePointer2 = (char *)((int32_t)pointerValue5 + integerValue9 + 4);
        unsignedValue14 = ~(0x80000000U >> ((uint8_t)integerValue9 - 0x20 & 0x1f));
        pointerValue5[localValue_8 + 0x31] = pointerValue5[localValue_8 + 0x31] & unsignedValue14;
        *codePointer2 = *codePointer2 + -1;
        if (*codePointer2 == '\0') {
          parameter1[1] = parameter1[1] & unsignedValue14;
        }
      }
    }
    *(int32_t *)(pointerValue13[2] + 4) = pointerValue13[1];
    *(int32_t *)(pointerValue13[1] + 8) = pointerValue13[2];
    if (integerValue12 == 0) goto label_004ab3aa;
    pointerValue13[1] = pointerValue3[integerValue10 * 2 + 1];
    pointerValue13[2] = (int32_t)(pointerValue3 + integerValue10 * 2);
    (pointerValue3 + integerValue10 * 2)[1] = (int32_t)pointerValue13;
    *(int32_t **)(pointerValue13[1] + 8) = pointerValue13;
    if (pointerValue13[1] == pointerValue13[2]) {
      characterValue4 = *(char *)(integerValue10 + 4 + (int32_t)pointerValue5);
      byteValue7 = (uint8_t)integerValue10;
      if (integerValue10 < 0x20) {
        *(char *)(integerValue10 + 4 + (int32_t)pointerValue5) = characterValue4 + '\x01';
        if (characterValue4 == '\0') {
          *parameter1 = *parameter1 | 0x80000000U >> (byteValue7 & 0x1f);
        }
        pointerValue5[localValue_8 + 0x11] = pointerValue5[localValue_8 + 0x11] | 0x80000000U >> (byteValue7 & 0x1f);
      }
      else {
        *(char *)(integerValue10 + 4 + (int32_t)pointerValue5) = characterValue4 + '\x01';
        if (characterValue4 == '\0') {
          parameter1[1] = parameter1[1] | 0x80000000U >> (byteValue7 - 0x20 & 0x1f);
        }
        pointerValue5[localValue_8 + 0x31] = pointerValue5[localValue_8 + 0x31] | 0x80000000U >> (byteValue7 - 0x20 & 0x1f);
      }
    }
  }
  if (integerValue12 != 0) {
    *pointerValue13 = integerValue12;
    *(int32_t *)(integerValue12 + -4 + (int32_t)pointerValue13) = integerValue12;
  }
label_004ab3aa:
  pointerValue13 = (int32_t *)((int32_t)pointerValue13 + integerValue12);
  *pointerValue13 = unsignedValue8 + 1;
  *(uint32_t *)((int32_t)pointerValue13 + (unsignedValue8 - 4)) = unsignedValue8 + 1;
  integerValue9 = *pointerValue3;
  *pointerValue3 = integerValue9 + 1;
  if (((integerValue9 == 0) && (parameter1 == globalData_00c321f0)) && (localValue_8 == globalData_00c321e8)) {
    globalData_00c321f0 = (uint32_t *)0x0;
  }
  *pointerValue5 = localValue_8;
  return pointerValue13 + 1;
}
