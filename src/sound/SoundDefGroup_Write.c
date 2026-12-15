/*
 * Project I.G.I. (2000) - decompiled function 004EB470
 *
 * Name      : SoundDefGroup_Write
 * Module    : sound
 * Signature : void SoundDefGroup_Write(uint32_t parameter1,uint32_t *parameter2)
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

void SoundDefGroup_Write(uint32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  char *codePointer8;
  char *codePointer9;
  char *codePointer10;
  char acStack_400 [1024];

  integerValue6 = 0;
  if (0 < (int32_t)parameter2[1]) {
    do {
      unsignedValue3 = 0xffffffff;
      codePointer8 = &globalData_0054da30;
      do {
        codePointer10 = codePointer8;
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        codePointer10 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue3 = ~unsignedValue3;
      integerValue4 = -1;
      codePointer8 = (char *)*parameter2;
      do {
        codePointer9 = codePointer8;
        if (integerValue4 == 0) break;
        integerValue4 = integerValue4 + -1;
        codePointer9 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer9;
      } while (characterValue1 != '\0');
      codePointer8 = codePointer10 + -unsignedValue3;
      codePointer10 = codePointer9 + -1;
      for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer10 = codePointer10 + 4;
      }
      integerValue6 = integerValue6 + 1;
      for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
        *codePointer10 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer10 = codePointer10 + 1;
      }
    } while (integerValue6 < (int32_t)parameter2[1]);
  }
  Game_DataSymbolLoad(acStack_400,string_s_s_0054db60,string_DefineGroup_00548858,parameter1 + 0x22);
  unsignedValue3 = 0xffffffff;
  codePointer8 = acStack_400;
  do {
    codePointer10 = codePointer8;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer10 = codePointer8 + 1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer10;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue6 = -1;
  codePointer8 = (char *)*parameter2;
  do {
    codePointer9 = codePointer8;
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    codePointer9 = codePointer8 + 1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer9;
  } while (characterValue1 != '\0');
  codePointer8 = codePointer10 + -unsignedValue3;
  codePointer10 = codePointer9 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
    codePointer8 = codePointer8 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer10 = *codePointer8;
    codePointer8 = codePointer8 + 1;
    codePointer10 = codePointer10 + 1;
  }
  parameter2[1] = parameter2[1] + 1;
  if ((**(int32_t **)(parameter1 + 8) != 0) && (*(int32_t **)(parameter1 + 8) != (int32_t *)0x0)) {
    unsignedValue3 = 0xffffffff;
    codePointer8 = &globalData_0054db5c;
    do {
      codePointer10 = codePointer8;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer10 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    integerValue6 = -1;
    codePointer8 = (char *)*parameter2;
    do {
      codePointer9 = codePointer8;
      if (integerValue6 == 0) break;
      integerValue6 = integerValue6 + -1;
      codePointer9 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer9;
    } while (characterValue1 != '\0');
    codePointer8 = codePointer10 + -unsignedValue3;
    codePointer10 = codePointer9 + -1;
    for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer10 = codePointer10 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer10 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer10 = codePointer10 + 1;
    }
    unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
    if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
      do {
        pointerValue2 = (int32_t *)*unsignedPointer7;
        if (pointerValue2 == (int32_t *)0x0) {
          unsignedValue3 = 0;
        }
        else {
          unsignedValue3 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        unsignedValue3 = Sound_GetListEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer7[7]])
                    (unsignedPointer7,parameter2);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        unsignedPointer7 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
      } while (unsignedPointer7 != (uint32_t *)0x0);
    }
  }
  integerValue6 = parameter2[1];
  parameter2[1] = integerValue6 + -1;
  if (integerValue6 + -1 == 0) {
    codePointer8 = &globalData_0054d9c8;
  }
  else {
    unsignedValue3 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x14) + 0x10);
    if (parameter1 == (-(uint32_t)(*(int32_t *)(unsignedValue3 + 4) != 0) & unsignedValue3)) {
      codePointer8 = &globalData_00547a40;
    }
    else {
      codePointer8 = &globalData_0054d9d0;
    }
  }
  unsignedValue3 = 0xffffffff;
  do {
    codePointer10 = codePointer8;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    codePointer10 = codePointer8 + 1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer10;
  } while (characterValue1 != '\0');
  unsignedValue3 = ~unsignedValue3;
  integerValue6 = -1;
  codePointer8 = (char *)*parameter2;
  do {
    codePointer9 = codePointer8;
    if (integerValue6 == 0) break;
    integerValue6 = integerValue6 + -1;
    codePointer9 = codePointer8 + 1;
    characterValue1 = *codePointer8;
    codePointer8 = codePointer9;
  } while (characterValue1 != '\0');
  codePointer8 = codePointer10 + -unsignedValue3;
  codePointer10 = codePointer9 + -1;
  for (unsignedValue5 = unsignedValue3 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
    codePointer8 = codePointer8 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer10 = *codePointer8;
    codePointer8 = codePointer8 + 1;
    codePointer10 = codePointer10 + 1;
  }
  return;
}
