/*
 * Project I.G.I. (2000) - decompiled function 00486650
 *
 * Name      : StatusMessageScreen_AddMessage
 * Module    : menu
 * Signature : void StatusMessageScreen_AddMessage(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_AddMessage(uint32_t *parameter1,int32_t parameter2)
{
  char characterValue1;
  uint8_t byteValue2;
  int32_t integerValue3;
  char *codePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  char *codePointer8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  uint32_t unsignedValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  uint8_t *bytePointer14;
  int32_t integerValue15;
  uint8_t *bytePointer16;
  uint32_t *unsignedPointer17;
  char *codePointer18;
  bool byteValue19;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;

  integerValue3 = (int32_t)parameter1;
  integerValue15 = 0;
  codePointer4 = (char *)((int32_t)parameter1 + 0x40);
  do {
    if (*codePointer4 == '\0') break;
    integerValue15 = integerValue15 + 1;
    codePointer4 = codePointer4 + 0x102c;
  } while (integerValue15 < 0x18);
  if (integerValue15 != 0x18) {
    integerValue13 = integerValue15 * 0x102c;
    *(uint8_t *)((int32_t)parameter1 + 0x40 + integerValue13) = 1;
    unsignedValue5 = TaskRef_Add(parameter2);
    *(uint32_t *)((int32_t)parameter1 + 0x20 + integerValue13) = unsignedValue5;
    *(uint32_t *)((int32_t)parameter1 + 0x24 + integerValue13) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x28 + integerValue13) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x44 + integerValue13) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x48 + integerValue13) = 0;
    *(uint32_t *)((int32_t)parameter1 + 0x3c + integerValue13) = 0;
    if (*(char *)(parameter2 + 0xb4) != '\0') {
      parameter1 = (uint32_t *)StatusScreen_GetPortraitNames();
      integerValue6 = StatusScreen_Get();
      integerValue12 = 0;
      do {
        bytePointer14 = (uint8_t *)*parameter1;
        bytePointer16 = (uint8_t *)(parameter2 + 0xb4);
        do {
          byteValue2 = *bytePointer16;
          byteValue19 = byteValue2 < *bytePointer14;
          if (byteValue2 != *bytePointer14) {
label_0048670e:
            integerValue9 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
            goto label_00486713;
          }
          if (byteValue2 == 0) break;
          byteValue2 = bytePointer16[1];
          byteValue19 = byteValue2 < bytePointer14[1];
          if (byteValue2 != bytePointer14[1]) goto label_0048670e;
          bytePointer16 = bytePointer16 + 2;
          bytePointer14 = bytePointer14 + 2;
        } while (byteValue2 != 0);
        integerValue9 = 0;
label_00486713:
        if (integerValue9 == 0) {
          *(int32_t *)(integerValue3 + 0x3c + integerValue13) = integerValue6 + 0x38c + integerValue12 * 0x18;
          break;
        }
        integerValue12 = integerValue12 + 1;
        parameter1 = parameter1 + 1;
      } while (integerValue12 < 4);
    }
    Mem_PushMode(1);
    unsignedValue5 = StatusMessageScreen_GetFont(integerValue3,integerValue15);
    unsignedPointer17 = (uint32_t *)(integerValue3 + 0x30 + integerValue13);
    parameter1 = (uint32_t *)0x3;
    do {
      unsignedValue7 = Text_New(unsignedValue5,0,0,&globalData_00567c74);
      *unsignedPointer17 = unsignedValue7;
      unsignedPointer17 = unsignedPointer17 + 1;
      parameter1 = (uint32_t *)((int32_t)parameter1 + -1);
    } while (parameter1 != (uint32_t *)0x0);
    Mem_PopMode();
    if (*(char *)(parameter2 + 0x1b4) != '\0') {
      localValue_20 = 0x3f800000;
      localValue_1c = 0x3f800000;
      localValue_18 = 0;
      Sound_PlayDefined(parameter2 + 0x1b4,1,&localValue_20);
    }
    unsignedValue10 = 0xffffffff;
    codePointer4 = *(char **)(parameter2 + 0xb0);
    do {
      if (unsignedValue10 == 0) break;
      unsignedValue10 = unsignedValue10 - 1;
      characterValue1 = *codePointer4;
      codePointer4 = codePointer4 + 1;
    } while (characterValue1 != '\0');
    if ((~unsignedValue10 - 1 < 0x80) && (integerValue15 = Resource_Find(*(char **)(parameter2 + 0xb0)), integerValue15 != 0)) {
      codePointer8 = (char *)Resource_Load(*(uint32_t *)(parameter2 + 0xb0),0);
      unsignedValue10 = 0xffffffff;
      codePointer4 = codePointer8;
      do {
        codePointer18 = codePointer4;
        if (unsignedValue10 == 0) break;
        unsignedValue10 = unsignedValue10 - 1;
        codePointer18 = codePointer4 + 1;
        characterValue1 = *codePointer4;
        codePointer4 = codePointer18;
      } while (characterValue1 != '\0');
      unsignedValue10 = ~unsignedValue10;
      codePointer4 = codePointer18 + -unsignedValue10;
      codePointer18 = (char *)(integerValue3 + 0x4c + integerValue13);
      for (unsignedValue11 = unsignedValue10 >> 2; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
        *(uint32_t *)codePointer18 = *(uint32_t *)codePointer4;
        codePointer4 = codePointer4 + 4;
        codePointer18 = codePointer18 + 4;
      }
      for (unsignedValue10 = unsignedValue10 & 3; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
        *codePointer18 = *codePointer4;
        codePointer4 = codePointer4 + 1;
        codePointer18 = codePointer18 + 1;
      }
      if (*(char *)(parameter2 + 0x1c6) == '\0') {
        ComputerLog_Add(codePointer8);
      }
    }
    else {
      Game_DataSymbolLoad(integerValue3 + 0x4c + integerValue13,string_RM_s_00539ac8,*(uint32_t *)(parameter2 + 0xb0));
    }
    if (*(char *)(parameter2 + 0x1c6) != '\0') {
      unsignedValue10 = 0xffffffff;
      codePointer4 = (char *)(integerValue3 + 0x4c + integerValue13);
      do {
        if (unsignedValue10 == 0) break;
        unsignedValue10 = unsignedValue10 - 1;
        characterValue1 = *codePointer4;
        codePointer4 = codePointer4 + 1;
      } while (characterValue1 != '\0');
      *(uint32_t *)(integerValue3 + 0x2c + integerValue13) = ~unsignedValue10 + integerValue13 + 0x4b + integerValue3;
      return;
    }
    *(int32_t *)(integerValue3 + 0x2c + integerValue13) = integerValue3 + 0x4c + integerValue13;
  }
  return;
}
