/*
 * Project I.G.I. (2000) - decompiled function 004E8910
 *
 * Name      : SoundDefSound_Write
 * Module    : sound
 * Signature : void SoundDefSound_Write(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_Write(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  char *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  char *codePointer7;
  char *codePointer8;
  char localValue_408 [1028];

  integerValue6 = 0;
  if (0 < (int32_t)parameter2[1]) {
    do {
      unsignedValue3 = 0xffffffff;
      codePointer2 = &globalData_0054da30;
      do {
        codePointer8 = codePointer2;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer8 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer8;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue4 = -1;
      codePointer2 = (char *)*parameter2;
      do {
        codePointer7 = codePointer2;
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        codePointer7 = codePointer2 + 1;
        characterValue1 = *codePointer2;
        codePointer2 = codePointer7;
      } while (characterValue1 != '\0');
      codePointer2 = codePointer8 + -unsignedValue3;
      codePointer8 = codePointer7 + -1;
      for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer8 = *(uint32_t *)codePointer2;
        codePointer2 = codePointer2 + 4;
        codePointer8 = codePointer8 + 4;
      }
      integerValue6 = integerValue6 + 1;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer8 = *codePointer2;
        codePointer2 = codePointer2 + 1;
        codePointer8 = codePointer8 + 1;
      }
    } while (integerValue6 < (int32_t)parameter2[1]);
  }
  codePointer2 = &globalData_00538378;
  if (*(char *)(parameter1 + 0xdc) == '\0') {
    codePointer2 = string_FALSE_00538370;
  }
  Game_DataSymbolLoad(localValue_408,string_s_s_s_8_08f_8_08f_0054d9d8,string_DefineSound_0054884c,
                      parameter1 + 0xdf,parameter1 + 0xff,*(uint32_t *)(parameter1 + 0xa0),
                      *(uint32_t *)(parameter1 + 0xa4),*(uint32_t *)(parameter1 + 0xa8),
                      *(uint32_t *)(parameter1 + 0xac),*(uint32_t *)(parameter1 + 0xb0),
                      *(uint32_t *)(parameter1 + 0xb4),(double)*(float *)(parameter1 + 0xc4),
                      (double)*(float *)(parameter1 + 0xd0),(double)*(float *)(parameter1 + 0xd4),
                      *(uint32_t *)(parameter1 + 0xb8),*(uint32_t *)(parameter1 + 0xbc),
                      *(uint32_t *)(parameter1 + 0xc0),(double)*(float *)(parameter1 + 0x124),codePointer2);
  unsignedValue3 = 0xffffffff;
  codePointer2 = localValue_408;
  do {
    codePointer8 = codePointer2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer8 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue6 = -1;
  codePointer2 = (char *)*parameter2;
  do {
    codePointer7 = codePointer2;
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    codePointer7 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer7;
  } while (characterValue1 != '\0');
  codePointer2 = codePointer8 + -unsignedValue3;
  codePointer8 = codePointer7 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer8 = *codePointer2;
    codePointer2 = codePointer2 + 1;
    codePointer8 = codePointer8 + 1;
  }
  if (parameter2[1] == 0) {
    codePointer2 = &globalData_0054d9c8;
  }
  else {
    unsignedValue3 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x10);
    if (parameter1 == (-(uint32_t)(*(int32_t *)(unsignedValue3 + 4) != 0) & unsignedValue3)) {
      codePointer2 = &globalData_00547a40;
    }
    else {
      codePointer2 = &globalData_0054d9d0;
    }
  }
  unsignedValue3 = 0xffffffff;
  do {
    codePointer8 = codePointer2;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer8 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue6 = -1;
  codePointer2 = (char *)*parameter2;
  do {
    codePointer7 = codePointer2;
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    codePointer7 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer7;
  } while (characterValue1 != '\0');
  codePointer2 = codePointer8 + -unsignedValue3;
  codePointer8 = codePointer7 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer8 = *codePointer2;
    codePointer2 = codePointer2 + 1;
    codePointer8 = codePointer8 + 1;
  }
  return;
}
