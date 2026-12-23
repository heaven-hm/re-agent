/*
 * Project I.G.I. (2000) - decompiled function 004AE0CA
 *
 * Name      : Camera_1Snan
 * Module    : camera
 * Signature : uint32_t Camera_1Snan(int32_t param1, uint32_t param2, uint32_t param3, int32_t param4, uint32_t param5, int16_t * param6)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_1Snan(int32_t param1, uint32_t param2, uint32_t param3, int32_t param4, uint32_t param5, int16_t * param6)
{
  int16_t * shortPtr1;
  int16_t * shortPtr2;
  char charValue3;
  uint32_t uintValue4;
  int16_t * shortPtr5;
  int16_t * shortPtr6;
  int16_t shortValue7;
  int32_t intValue8;
  int32_t intValue9;
  char * charPtr10;
  uint8_t localVar_20;
  uint8_t localVar_1f;
  uint8_t localVar_1e;
  uint8_t localVar_1d;
  uint8_t localVar_1c;
  uint8_t localVar_1b;
  uint8_t localVar_1a;
  uint8_t localVar_19;
  uint8_t localVar_18;
  uint8_t localVar_17;
  uint8_t localVar_16;
  uint8_t localVar_15;
  uint16_t localVar_14;
  uint16_t localVar_1;
  uint16_t stackUint_10;
  uint16_t localVar_e;
  uint16_t stackUint_c;
  uint8_t localVar_a;
  char stackChar_9;
  uint32_t localVar_8;

  shortPtr2 = param6;
  uintValue4 = param3 & 0x7fff;
  localVar_20 = 0xcc;
  localVar_1f = 0xcc;
  localVar_1e = 0xcc;
  localVar_1d = 0xcc;
  localVar_1c = 0xcc;
  localVar_1b = 0xcc;
  localVar_1a = 0xcc;
  localVar_19 = 0xcc;
  localVar_18 = 0xcc;
  localVar_17 = 0xcc;
  localVar_16 = 0xfb;
  localVar_15 = 0x3f;
  localVar_8 = 1;
  if ((param3 & 0x8000) == 0) {
    *(uint8_t *)(param6 + 1) = 0x20;
  }
  else {
    *(uint8_t *)(param6 + 1) = 0x2d;
  }
  if ((((int16_t)uintValue4 == 0) && (param2 == 0)) && (param1 == 0)) {
label_004ae141:
    *shortPtr2 = 0;
    *(uint8_t *)(shortPtr2 + 1) = 0x20;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 3)) = 1;
    *(uint8_t *)(shortPtr2 + 2) = 0x30;
  }
  else {
    if ((int16_t)uintValue4 == 0x7fff) {
      *param6 = 1;
      if (((param2 == 0x80000000) && (param1 == 0)) || ((param2 & 0x40000000) != 0)) {
        if (((param3 & 0x8000) == 0) || (param2 != 0xc0000000)) {
          if ((param2 != 0x80000000) || (param1 != 0)) goto label_004ae1bf;
          charPtr10 = "1#INF";
        }
        else {
          if (param1 != 0) {
label_004ae1bf:
            charPtr10 = "1#QNAN";
            goto label_004ae1c4;
          }
          charPtr10 = "1#IND";
        }
        Crt_StringCopy(param6 + 2,charPtr10);
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 3)) = 5;
      }
      else {
        charPtr10 = "1#SNAN";
label_004ae1c4:
        Crt_StringCopy(param6 + 2,charPtr10);
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 3)) = 6;
      }
      localVar_8 = 0;
      goto label_004ae330;
    }
    localVar_14 = 0;
    localVar_a = (uint8_t)uintValue4;
    stackChar_9 = (char)(uintValue4 >> 8);
    localVar_e = (uint16_t)param2;
    stackUint_c = (uint16_t)(param2 >> 0x10);
    shortValue7 = (int16_t)(((uintValue4 >> 8) + (param2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uintValue4 * 0x4d10 >>
                   0x10);
    localVar_1 = (uint16_t)param1;
    stackUint_10 = (uint16_t)((uint32_t)param1 >> 0x10);
    Unresolved_004AE5F3(&localVar_14,-(int32_t)shortValue7,1);
    if (0x3ffe < ((uint16_t)(((uint64_t)(stackChar_9) << 8) | ((uint64_t)(localVar_a) & 0xFFULL)))) {
      shortValue7 = shortValue7 + 1;
      Unresolved_004AE3D3(&localVar_14,&localVar_20);
    }
    *shortPtr2 = shortValue7;
    if ((param5 & 1) == 0) {
      intValue9 = param4;
    }
    else {
      intValue9 = param4 + shortValue7;
      if (param4 + shortValue7 < 1) goto label_004ae141;
    }
    if (0x15 < intValue9) {
      intValue9 = 0x15;
    }
    intValue8 = ((uint16_t)(((uint64_t)(stackChar_9) << 8) | ((uint64_t)(localVar_a) & 0xFFULL))) - 0x3ffe;
    localVar_a = 0;
    stackChar_9 = '\0';
    param6 = (int16_t *)0x8;
    do {
      Unresolved_004ADAD7(&localVar_14);
      param6 = (int16_t *)((int32_t)param6 + -1);
    } while (param6 != (int16_t *)0x0);
    if (intValue8 < 0) {
      param6 = (int16_t *)0x0;
      for (uintValue4 = -intValue8 & 0xff; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        Unresolved_004ADB05(&localVar_14);
      }
    }
    param4 = intValue9 + 1;
    shortPtr5 = shortPtr2 + 2;
    if (0 < param4) {
      param6 = shortPtr5;
      do {
        param1 = ((uint32_t)(((uint64_t)(localVar_1) << 16) | ((uint64_t)(localVar_14) & 0xFFFFULL)));
        param2 = ((uint32_t)(((uint64_t)(localVar_e) << 16) | ((uint64_t)(stackUint_10) & 0xFFFFULL)));
        param3 = ((uint32_t)(((uint64_t)(stackChar_9) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(localVar_a) << 16) | ((uint64_t)(stackUint_c) & 0xFFFFULL)))) & 0xFFFFFFULL)));
        Unresolved_004ADAD7(&localVar_14);
        Unresolved_004ADAD7(&localVar_14);
        Unresolved_004ADA79(&localVar_14,&param1);
        Unresolved_004ADAD7(&localVar_14);
        charValue3 = stackChar_9;
        stackChar_9 = '\0';
        shortPtr5 = (int16_t *)((int32_t)param6 + 1);
        param4 = param4 + -1;
        *(char *)param6 = charValue3 + '0';
        param6 = shortPtr5;
      } while (param4 != 0);
    }
    shortPtr6 = shortPtr5 + -1;
    shortPtr1 = shortPtr2 + 2;
    if ('4' < *(char *)igi_ptr((uintptr_t)((intptr_t)shortPtr5 + -1))) {
      for (; shortPtr1 <= shortPtr6; shortPtr6 = (int16_t *)((int32_t)shortPtr6 + -1)) {
        if ((char)*shortPtr6 != '9') {
          if (shortPtr1 <= shortPtr6) goto label_004ae31c;
          break;
        }
        *(char *)shortPtr6 = '0';
      }
      shortPtr6 = (int16_t *)((int32_t)shortPtr6 + 1);
      *shortPtr2 = *shortPtr2 + 1;
label_004ae31c:
      *(char *)shortPtr6 = (char)*shortPtr6 + '\x01';
label_004ae31e:
      charValue3 = ((char)shortPtr6 - (char)shortPtr2) + -3;
      *(char *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 3)) = charValue3;
      *(uint8_t *)igi_ptr((uintptr_t)(charValue3 + 4 + (intptr_t)shortPtr2)) = 0;
      goto label_004ae330;
    }
    for (; shortPtr1 <= shortPtr6; shortPtr6 = (int16_t *)((int32_t)shortPtr6 + -1)) {
      if ((char)*shortPtr6 != '0') {
        if (shortPtr1 <= shortPtr6) goto label_004ae31e;
        break;
      }
    }
    *shortPtr2 = 0;
    *(uint8_t *)(shortPtr2 + 1) = 0x20;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 3)) = 1;
    *(char *)shortPtr1 = '0';
  }
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)shortPtr2 + 5)) = 0;
  localVar_8 = 1;
label_004ae330:
  return localVar_8;
}
