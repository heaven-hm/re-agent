/*
 * Project I.G.I. (2000) - decompiled function 004AE0CA
 *
 * Name      : Camera_1Snan
 * Module    : camera
 * Signature : uint32_t Camera_1Snan(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4,uint8_t parameter5,int16_t *parameter6)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_1Snan(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4,uint8_t parameter5,int16_t *parameter6)
{
  int16_t *shortPointer1;
  int16_t *shortPointer2;
  char characterValue3;
  uint32_t unsignedValue4;
  int16_t *shortPointer5;
  int16_t *shortPointer6;
  int16_t shortValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  char *codePointer10;
  uint8_t localValue_20;
  uint8_t localValue_1f;
  uint8_t localValue_1e;
  uint8_t localValue_1d;
  uint8_t localValue_1c;
  uint8_t localValue_1b;
  uint8_t localValue_1a;
  uint8_t localValue_19;
  uint8_t localValue_18;
  uint8_t localValue_17;
  uint8_t localValue_16;
  uint8_t localValue_15;
  uint16_t localValue_14;
  uint16_t localValue_12;
  uint16_t stackUnsignedValue_10;
  uint16_t localValue_e;
  uint16_t stackUnsignedValue_c;
  uint8_t localValue_a;
  char stackCharacterValue_9;
  uint32_t localValue_8;

  shortPointer2 = parameter6;
  unsignedValue4 = parameter3 & 0x7fff;
  localValue_20 = 0xcc;
  localValue_1f = 0xcc;
  localValue_1e = 0xcc;
  localValue_1d = 0xcc;
  localValue_1c = 0xcc;
  localValue_1b = 0xcc;
  localValue_1a = 0xcc;
  localValue_19 = 0xcc;
  localValue_18 = 0xcc;
  localValue_17 = 0xcc;
  localValue_16 = 0xfb;
  localValue_15 = 0x3f;
  localValue_8 = 1;
  if ((parameter3 & 0x8000) == 0) {
    *(uint8_t *)(parameter6 + 1) = 0x20;
  }
  else {
    *(uint8_t *)(parameter6 + 1) = 0x2d;
  }
  if ((((int16_t)unsignedValue4 == 0) && (parameter2 == 0)) && (parameter1 == 0)) {
label_004ae141:
    *shortPointer2 = 0;
    *(uint8_t *)(shortPointer2 + 1) = 0x20;
    *(uint8_t *)((int32_t)shortPointer2 + 3) = 1;
    *(uint8_t *)(shortPointer2 + 2) = 0x30;
  }
  else {
    if ((int16_t)unsignedValue4 == 0x7fff) {
      *parameter6 = 1;
      if (((parameter2 == 0x80000000) && (parameter1 == 0)) || ((parameter2 & 0x40000000) != 0)) {
        if (((parameter3 & 0x8000) == 0) || (parameter2 != 0xc0000000)) {
          if ((parameter2 != 0x80000000) || (parameter1 != 0)) goto label_004ae1bf;
          codePointer10 = "1#INF";
        }
        else {
          if (parameter1 != 0) {
label_004ae1bf:
            codePointer10 = "1#QNAN";
            goto label_004ae1c4;
          }
          codePointer10 = "1#IND";
        }
        Unresolved_004AA580(parameter6 + 2,codePointer10);
        *(uint8_t *)((int32_t)shortPointer2 + 3) = 5;
      }
      else {
        codePointer10 = "1#SNAN";
label_004ae1c4:
        Unresolved_004AA580(parameter6 + 2,codePointer10);
        *(uint8_t *)((int32_t)shortPointer2 + 3) = 6;
      }
      localValue_8 = 0;
      goto label_004ae330;
    }
    localValue_14 = 0;
    localValue_a = (uint8_t)unsignedValue4;
    stackCharacterValue_9 = (char)(unsignedValue4 >> 8);
    localValue_e = (uint16_t)parameter2;
    stackUnsignedValue_c = (uint16_t)(parameter2 >> 0x10);
    shortValue7 = (int16_t)(((unsignedValue4 >> 8) + (parameter2 >> 0x18) * 2) * 0x4d + -0x134312f4 + unsignedValue4 * 0x4d10 >>
                   0x10);
    localValue_12 = (uint16_t)parameter1;
    stackUnsignedValue_10 = (uint16_t)((uint32_t)parameter1 >> 0x10);
    Unresolved_004AE5F3(&localValue_14,-(int32_t)shortValue7,1);
    if (0x3ffe < ((uint16_t)(((uint64_t)(stackCharacterValue_9) << 8) | ((uint64_t)(localValue_a) & 0xFFULL)))) {
      shortValue7 = shortValue7 + 1;
      Unresolved_004AE3D3(&localValue_14,&localValue_20);
    }
    *shortPointer2 = shortValue7;
    if ((parameter5 & 1) == 0) {
      integerValue9 = parameter4;
    }
    else {
      integerValue9 = parameter4 + shortValue7;
      if (parameter4 + shortValue7 < 1) goto label_004ae141;
    }
    if (0x15 < integerValue9) {
      integerValue9 = 0x15;
    }
    integerValue8 = ((uint16_t)(((uint64_t)(stackCharacterValue_9) << 8) | ((uint64_t)(localValue_a) & 0xFFULL))) - 0x3ffe;
    localValue_a = 0;
    stackCharacterValue_9 = '\0';
    parameter6 = (int16_t *)0x8;
    do {
      Unresolved_004ADAD7(&localValue_14);
      parameter6 = (int16_t *)((int32_t)parameter6 + -1);
    } while (parameter6 != (int16_t *)0x0);
    if (integerValue8 < 0) {
      parameter6 = (int16_t *)0x0;
      for (unsignedValue4 = -integerValue8 & 0xff; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        Unresolved_004ADB05(&localValue_14);
      }
    }
    parameter4 = integerValue9 + 1;
    shortPointer5 = shortPointer2 + 2;
    if (0 < parameter4) {
      parameter6 = shortPointer5;
      do {
        parameter1 = ((uint32_t)(((uint64_t)(localValue_12) << 16) | ((uint64_t)(localValue_14) & 0xFFFFULL)));
        parameter2 = ((uint32_t)(((uint64_t)(localValue_e) << 16) | ((uint64_t)(stackUnsignedValue_10) & 0xFFFFULL)));
        parameter3 = ((uint32_t)(((uint64_t)(stackCharacterValue_9) << 24) | ((uint64_t)(((uint32_t)(((uint64_t)(localValue_a) << 16) | ((uint64_t)(stackUnsignedValue_c) & 0xFFFFULL)))) & 0xFFFFFFULL)));
        Unresolved_004ADAD7(&localValue_14);
        Unresolved_004ADAD7(&localValue_14);
        Unresolved_004ADA79(&localValue_14,&parameter1);
        Unresolved_004ADAD7(&localValue_14);
        characterValue3 = stackCharacterValue_9;
        stackCharacterValue_9 = '\0';
        shortPointer5 = (int16_t *)((int32_t)parameter6 + 1);
        parameter4 = parameter4 + -1;
        *(char *)parameter6 = characterValue3 + '0';
        parameter6 = shortPointer5;
      } while (parameter4 != 0);
    }
    shortPointer6 = shortPointer5 + -1;
    shortPointer1 = shortPointer2 + 2;
    if ('4' < *(char *)((int32_t)shortPointer5 + -1)) {
      for (; shortPointer1 <= shortPointer6; shortPointer6 = (int16_t *)((int32_t)shortPointer6 + -1)) {
        if ((char)*shortPointer6 != '9') {
          if (shortPointer1 <= shortPointer6) goto label_004ae31c;
          break;
        }
        *(char *)shortPointer6 = '0';
      }
      shortPointer6 = (int16_t *)((int32_t)shortPointer6 + 1);
      *shortPointer2 = *shortPointer2 + 1;
label_004ae31c:
      *(char *)shortPointer6 = (char)*shortPointer6 + '\x01';
label_004ae31e:
      characterValue3 = ((char)shortPointer6 - (char)shortPointer2) + -3;
      *(char *)((int32_t)shortPointer2 + 3) = characterValue3;
      *(uint8_t *)(characterValue3 + 4 + (int32_t)shortPointer2) = 0;
      goto label_004ae330;
    }
    for (; shortPointer1 <= shortPointer6; shortPointer6 = (int16_t *)((int32_t)shortPointer6 + -1)) {
      if ((char)*shortPointer6 != '0') {
        if (shortPointer1 <= shortPointer6) goto label_004ae31e;
        break;
      }
    }
    *shortPointer2 = 0;
    *(uint8_t *)(shortPointer2 + 1) = 0x20;
    *(uint8_t *)((int32_t)shortPointer2 + 3) = 1;
    *(char *)shortPointer1 = '0';
  }
  *(uint8_t *)((int32_t)shortPointer2 + 5) = 0;
  localValue_8 = 1;
label_004ae330:
  return localValue_8;
}
