/*
 * Project I.G.I. (2000) - decompiled function 004E9B80
 *
 * Name      : SoundDefTriggerOnce_Write
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Write(uint32_t parameter1,uint32_t *parameter2)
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

void SoundDefTriggerOnce_Write(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  char *codePointer2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  int32_t integerValue7;
  char *codePointer8;
  char localValue_408 [1028];

  integerValue7 = 0;
  if (0 < (int32_t)parameter2[1]) {
    do {
      unsignedValue3 = 0xffffffff;
      codePointer6 = &globalData_0054da30;
      do {
        codePointer2 = codePointer6;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer2 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer2;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue4 = -1;
      codePointer6 = (char *)*parameter2;
      do {
        codePointer8 = codePointer6;
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        codePointer8 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer8;
      } while (characterValue1 != '\0');
      codePointer6 = codePointer2 + -unsignedValue3;
      codePointer2 = codePointer8 + -1;
      for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer2 = *(uint32_t *)codePointer6;
        codePointer6 = codePointer6 + 4;
        codePointer2 = codePointer2 + 4;
      }
      integerValue7 = integerValue7 + 1;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer2 = *codePointer6;
        codePointer6 = codePointer6 + 1;
        codePointer2 = codePointer2 + 1;
      }
    } while (integerValue7 < (int32_t)parameter2[1]);
  }
  codePointer6 = &globalData_00538378;
  if (*(char *)(parameter1 + 0xe1) == '\0') {
    codePointer6 = string_FALSE_00538370;
  }
  codePointer2 = &globalData_00538378;
  if (*(char *)(parameter1 + 0xe0) == '\0') {
    codePointer2 = string_FALSE_00538370;
  }
  Game_DataSymbolLoad(localValue_408,string_s_s_s_8_08f_8_08f_0054da78,
                      string_DefineTriggerOnce_0054882c,parameter1 + 0xe3,parameter1 + 0x103,
                      *(uint32_t *)(parameter1 + 0xa0),*(uint32_t *)(parameter1 + 0xa4),
                      *(uint32_t *)(parameter1 + 0xa8),*(uint32_t *)(parameter1 + 0xac),
                      *(uint32_t *)(parameter1 + 0xb0),*(uint32_t *)(parameter1 + 0xb4),
                      (double)*(float *)(parameter1 + 0xb8),(double)*(float *)(parameter1 + 0xc4),
                      (double)*(float *)(parameter1 + 200),(double)*(float *)(parameter1 + 300),
                      *(uint32_t *)(parameter1 + 0xd0),*(uint32_t *)(parameter1 + 0xd4),
                      *(uint32_t *)(parameter1 + 0xd8),*(uint32_t *)(parameter1 + 0xdc),codePointer2,codePointer6)
  ;
  unsignedValue3 = 0xffffffff;
  codePointer6 = localValue_408;
  do {
    codePointer2 = codePointer6;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer2 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer2;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue7 = -1;
  codePointer6 = (char *)*parameter2;
  do {
    codePointer8 = codePointer6;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  codePointer6 = codePointer2 + -unsignedValue3;
  codePointer2 = codePointer8 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer2 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer2 = codePointer2 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer2 = codePointer2 + 1;
  }
  if (parameter2[1] == 0) {
    codePointer6 = &globalData_0054d9c8;
  }
  else {
    unsignedValue3 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x10);
    if (parameter1 == (-(uint32_t)(*(int32_t *)(unsignedValue3 + 4) != 0) & unsignedValue3)) {
      codePointer6 = &globalData_00547a40;
    }
    else {
      codePointer6 = &globalData_0054d9d0;
    }
  }
  unsignedValue3 = 0xffffffff;
  do {
    codePointer2 = codePointer6;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer2 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer2;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue7 = -1;
  codePointer6 = (char *)*parameter2;
  do {
    codePointer8 = codePointer6;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  codePointer6 = codePointer2 + -unsignedValue3;
  codePointer2 = codePointer8 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer2 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer2 = codePointer2 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer2 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer2 = codePointer2 + 1;
  }
  return;
}
