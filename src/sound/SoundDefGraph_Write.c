/*
 * Project I.G.I. (2000) - decompiled function 004EA8D0
 *
 * Name      : SoundDefGraph_Write
 * Module    : sound
 * Signature : void SoundDefGraph_Write(uint32_t parameter1,uint32_t *parameter2)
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

void SoundDefGraph_Write(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  char *codePointer6;
  char *codePointer7;
  char *codePointer8;
  int32_t localValue_410;
  float *localValue_40c;
  char localValue_408 [1028];

  integerValue5 = 0;
  if (0 < (int32_t)parameter2[1]) {
    do {
      unsignedValue2 = 0xffffffff;
      codePointer6 = &globalData_0054da30;
      do {
        codePointer8 = codePointer6;
        if (unsignedValue2 == 0) break;
        unsignedValue2 = unsignedValue2 - 1;
        codePointer8 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer8;
      } while (characterValue1 != '\0');
      unsignedValue2 = ~unsignedValue2;
      integerValue3 = -1;
      codePointer6 = (char *)*parameter2;
      do {
        codePointer7 = codePointer6;
        if (integerValue3 == 0) break;
        integerValue3 = integerValue3 + -1;
        codePointer7 = codePointer6 + 1;
        characterValue1 = *codePointer6;
        codePointer6 = codePointer7;
      } while (characterValue1 != '\0');
      codePointer6 = codePointer8 + -unsignedValue2;
      codePointer8 = codePointer7 + -1;
      for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
        codePointer6 = codePointer6 + 4;
        codePointer8 = codePointer8 + 4;
      }
      integerValue5 = integerValue5 + 1;
      for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
        *codePointer8 = *codePointer6;
        codePointer6 = codePointer6 + 1;
        codePointer8 = codePointer8 + 1;
      }
    } while (integerValue5 < (int32_t)parameter2[1]);
  }
  Game_DataSymbolLoad(localValue_408,string_s_s_s_8_08f_8_08f_0054daf8,string_DefineGraph_00548840,
                      parameter1 + 0x140,parameter1 + 0x160,*(uint32_t *)(parameter1 + 0xa0),
                      *(uint32_t *)(parameter1 + 0xa4),*(uint32_t *)(parameter1 + 0xa8),
                      *(uint32_t *)(parameter1 + 0xac),*(uint32_t *)(parameter1 + 0xb0),
                      *(uint32_t *)(parameter1 + 0xb4),(double)*(float *)(parameter1 + 0xb8),
                      (double)*(float *)(parameter1 + 200),(double)*(float *)(parameter1 + 0xcc),
                      *(uint32_t *)(parameter1 + 0xd8),*(uint32_t *)(parameter1 + 0xdc),
                      *(uint32_t *)(parameter1 + 0xe4),*(uint32_t *)(parameter1 + 0xe0));
  unsignedValue2 = 0xffffffff;
  codePointer6 = localValue_408;
  do {
    codePointer8 = codePointer6;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  localValue_410 = 0xb;
  unsignedValue2 = ~unsignedValue2;
  integerValue5 = -1;
  codePointer6 = (char *)*parameter2;
  do {
    codePointer7 = codePointer6;
    if (integerValue5 == 0) break;
    integerValue5 = integerValue5 + -1;
    codePointer7 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer7;
  } while (characterValue1 != '\0');
  codePointer6 = codePointer8 + -unsignedValue2;
  codePointer8 = codePointer7 + -1;
  for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  localValue_40c = (float *)(parameter1 + 0xe8);
  do {
    Game_DataSymbolLoad(localValue_408,string_8_08f_0054daec,(double)*localValue_40c);
    unsignedValue2 = 0xffffffff;
    codePointer6 = localValue_408;
    do {
      codePointer8 = codePointer6;
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      codePointer8 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue2 = ~unsignedValue2;
    integerValue5 = -1;
    codePointer6 = (char *)*parameter2;
    do {
      codePointer7 = codePointer6;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer7 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer7;
    } while (characterValue1 != '\0');
    codePointer6 = codePointer8 + -unsignedValue2;
    codePointer8 = codePointer7 + -1;
    for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
      *codePointer8 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer8 = codePointer8 + 1;
    }
    localValue_40c = localValue_40c + 1;
    localValue_410 = localValue_410 + -1;
  } while (localValue_410 != 0);
  localValue_40c = (float *)(parameter1 + 0x114);
  localValue_410 = 0xb;
  do {
    Game_DataSymbolLoad(localValue_408,string_8_08f_0054daec,(double)*localValue_40c);
    unsignedValue2 = 0xffffffff;
    codePointer6 = localValue_408;
    do {
      codePointer8 = codePointer6;
      if (unsignedValue2 == 0) break;
      unsignedValue2 = unsignedValue2 - 1;
      codePointer8 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue2 = ~unsignedValue2;
    integerValue5 = -1;
    codePointer6 = (char *)*parameter2;
    do {
      codePointer7 = codePointer6;
      if (integerValue5 == 0) break;
      integerValue5 = integerValue5 + -1;
      codePointer7 = codePointer6 + 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer7;
    } while (characterValue1 != '\0');
    codePointer6 = codePointer8 + -unsignedValue2;
    codePointer8 = codePointer7 + -1;
    for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
      codePointer6 = codePointer6 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
      *codePointer8 = *codePointer6;
      codePointer6 = codePointer6 + 1;
      codePointer8 = codePointer8 + 1;
    }
    localValue_40c = localValue_40c + 1;
    localValue_410 = localValue_410 + -1;
  } while (localValue_410 != 0);
  if (parameter2[1] == 0) {
    codePointer6 = &globalData_0054d9c8;
  }
  else {
    unsignedValue2 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x10);
    if (parameter1 == (-(uint32_t)(*(int32_t *)(unsignedValue2 + 4) != 0) & unsignedValue2)) {
      codePointer6 = &globalData_00547a40;
    }
    else {
      codePointer6 = &globalData_0054d9d0;
    }
  }
  unsignedValue2 = 0xffffffff;
  do {
    codePointer8 = codePointer6;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer8 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  integerValue5 = -1;
  codePointer6 = (char *)*parameter2;
  do {
    codePointer7 = codePointer6;
    if (integerValue5 == 0) break;
    integerValue5 = integerValue5 + -1;
    codePointer7 = codePointer6 + 1;
    characterValue1 = *codePointer6;
    codePointer6 = codePointer7;
  } while (characterValue1 != '\0');
  codePointer6 = codePointer8 + -unsignedValue2;
  codePointer8 = codePointer7 + -1;
  for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *codePointer8 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer8 = codePointer8 + 1;
  }
  return;
}
