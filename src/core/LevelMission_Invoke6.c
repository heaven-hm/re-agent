/*
 * Project I.G.I. (2000) - decompiled function 00417E20
 *
 * Name      : LevelMission_Invoke6
 * Module    : core
 * Signature : void LevelMission_Invoke6(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelMission_Invoke6(int32_t *parameter1,int32_t parameter2)
{
  char *codePointer1;
  char characterValue2;
  char *codePointer3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  char characterValue8;
  char *codePointer9;
  char *codePointer10;
  char *codePointer11;

  unsignedValue6 = 0xffffffff;
  codePointer3 = (char *)*parameter1;
  codePointer9 = codePointer3;
  do {
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    characterValue8 = *codePointer9;
    codePointer9 = codePointer9 + 1;
  } while (characterValue8 != '\0');
  codePointer9 = codePointer3 + (~unsignedValue6 - 4);
  codePointer10 = (char *)(parameter2 + 0x7e4 + *(int16_t *)(parameter2 + 0x2664) * 0x58);
  codePointer11 = (char *)(parameter2 + 0x1de4 + *(int16_t *)(parameter2 + 0x2668) * 0x44);
  codePointer1 = (char *)(parameter2 + 0x264 + *(int16_t *)(parameter2 + 0x2666) * 0x58);
  integerValue4 = Unresolved_004A5980(codePointer9,&globalData_00539a48);
  if (integerValue4 == 0) {
    characterValue8 = '\0';
  }
  else {
    integerValue4 = Unresolved_004A5980(codePointer9,&globalData_00539a44);
    if (integerValue4 == 0) {
      characterValue8 = '\x01';
    }
    else {
      integerValue4 = Unresolved_004A5980(codePointer9,(char *)&globalPointer_globalData_00539a40);
      if (integerValue4 == 0) {
        characterValue8 = '\x02';
      }
      else {
        integerValue4 = Unresolved_004A5980(codePointer9,&globalData_00539a3c);
        characterValue8 = (integerValue4 != 0) + '\x03';
      }
    }
  }
  unsignedValue6 = 0xffffffff;
  codePointer9 = codePointer3;
  do {
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    characterValue2 = *codePointer9;
    codePointer9 = codePointer9 + 1;
  } while (characterValue2 != '\0');
  for (integerValue4 = ~unsignedValue6 - 2;
      (((0 < integerValue4 && (characterValue2 = codePointer3[integerValue4 + -1], characterValue2 != '/')) && (characterValue2 != ':')) &&
      (characterValue2 != '\\')); integerValue4 = integerValue4 + -1) {
  }
  if (characterValue8 == '\0') {
    unsignedValue6 = 0xffffffff;
    codePointer9 = (char *)(*parameter1 + integerValue4);
    do {
      codePointer11 = codePointer9;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer11 = codePointer9 + 1;
      characterValue8 = *codePointer9;
      codePointer9 = codePointer11;
    } while (characterValue8 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer9 = codePointer11 + -unsignedValue6;
    codePointer11 = codePointer10;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
      codePointer9 = codePointer9 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer11 = *codePointer9;
      codePointer9 = codePointer9 + 1;
      codePointer11 = codePointer11 + 1;
    }
    Sys_IlfFileCorruptS(codePointer10 + 0x40,codePointer3);
    *(int16_t *)(parameter2 + 0x2664) = *(int16_t *)(parameter2 + 0x2664) + 1;
  }
  else {
    if (characterValue8 == '\x01') {
      unsignedValue6 = 0xffffffff;
      codePointer9 = (char *)(*parameter1 + integerValue4);
      do {
        codePointer10 = codePointer9;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer10 = codePointer9 + 1;
        characterValue8 = *codePointer9;
        codePointer9 = codePointer10;
      } while (characterValue8 != '\0');
      unsignedValue6 = ~unsignedValue6;
      codePointer9 = codePointer10 + -unsignedValue6;
      codePointer10 = codePointer11;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *codePointer10 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer10 = codePointer10 + 1;
      }
      unsignedValue5 = Text_Load(codePointer3);
      *(uint32_t *)(codePointer11 + 0x40) = unsignedValue5;
      *(int16_t *)(parameter2 + 0x2668) = *(int16_t *)(parameter2 + 0x2668) + 1;
      return;
    }
    if (characterValue8 == '\x02') {
      unsignedValue6 = 0xffffffff;
      codePointer9 = (char *)(*parameter1 + integerValue4);
      do {
        codePointer10 = codePointer9;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer10 = codePointer9 + 1;
        characterValue8 = *codePointer9;
        codePointer9 = codePointer10;
      } while (characterValue8 != '\0');
      unsignedValue6 = ~unsignedValue6;
      codePointer9 = codePointer10 + -unsignedValue6;
      codePointer10 = codePointer1;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *codePointer10 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer10 = codePointer10 + 1;
      }
      Sys_IlfFileCorruptS(codePointer1 + 0x40,codePointer3);
      *(int16_t *)(parameter2 + 0x2666) = *(int16_t *)(parameter2 + 0x2666) + 1;
      return;
    }
  }
  return;
}
