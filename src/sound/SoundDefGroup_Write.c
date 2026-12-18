/*
 * Project I.G.I. (2000) - decompiled function 004EB470
 *
 * Name      : SoundDefGroup_Write
 * Module    : sound
 * Signature : void SoundDefGroup_Write(SoundDefGroup * soundDefGroup, SoundWriteArg * soundWriteArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGroup_Write(SoundDefGroup * soundDefGroup, SoundWriteArg * soundWriteArg)
{
  uint32_t group = (uint32_t)igi_guest_addr((const void *)(soundDefGroup));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(soundWriteArg));
  char charValue1;
  int32_t * ptrVal2;
  uint32_t listEvent;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  char * charPtr8;
  char * charPtr9;
  char * charPtr10;
  char acStack_400 [1024];

  intValue6 = 0;
  if (0 < (int32_t)valueA[1]) {
    do {
      listEvent = 0xffffffff;
      charPtr8 = &globalData_0054da30;
      do {
        charPtr10 = charPtr8;
        if (listEvent == 0) break;
        listEvent = listEvent - 1;
        charPtr10 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr10;
      } while (charValue1 != '\0');
      listEvent = ~listEvent;
      intValue4 = -1;
      charPtr8 = (char *)*valueA;
      do {
        charPtr9 = charPtr8;
        if (intValue4 == 0) break;
        intValue4 = intValue4 + -1;
        charPtr9 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr9;
      } while (charValue1 != '\0');
      charPtr8 = charPtr10 + -listEvent;
      charPtr10 = charPtr9 + -1;
      for (uintValue5 = listEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr10 = charPtr10 + 4;
      }
      intValue6 = intValue6 + 1;
      for (listEvent = listEvent & 3; listEvent != 0; listEvent = listEvent - 1) {
        *charPtr10 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr10 = charPtr10 + 1;
      }
    } while (intValue6 < (int32_t)valueA[1]);
  }
  Game_DataSymbolLoad(acStack_400,string_s_s_0054db60,string_DefineGroup_00548858,group + 0x22);
  listEvent = 0xffffffff;
  charPtr8 = acStack_400;
  do {
    charPtr10 = charPtr8;
    if (listEvent == 0) break;
    listEvent = listEvent - 1;
    charPtr10 = charPtr8 + 1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr10;
  } while (charValue1 != '\0');
  listEvent = ~listEvent;
  intValue6 = -1;
  charPtr8 = (char *)*valueA;
  do {
    charPtr9 = charPtr8;
    if (intValue6 == 0) break;
    intValue6 = intValue6 + -1;
    charPtr9 = charPtr8 + 1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr9;
  } while (charValue1 != '\0');
  charPtr8 = charPtr10 + -listEvent;
  charPtr10 = charPtr9 + -1;
  for (uintValue5 = listEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
    charPtr8 = charPtr8 + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (listEvent = listEvent & 3; listEvent != 0; listEvent = listEvent - 1) {
    *charPtr10 = *charPtr8;
    charPtr8 = charPtr8 + 1;
    charPtr10 = charPtr10 + 1;
  }
  valueA[1] = valueA[1] + 1;
  if ((**(int32_t **)(group + 8) != 0) && (*(int32_t **)(group + 8) != (int32_t *)0x0)) {
    listEvent = 0xffffffff;
    charPtr8 = &globalData_0054db5c;
    do {
      charPtr10 = charPtr8;
      if (listEvent == 0) break;
      listEvent = listEvent - 1;
      charPtr10 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr10;
    } while (charValue1 != '\0');
    listEvent = ~listEvent;
    intValue6 = -1;
    charPtr8 = (char *)*valueA;
    do {
      charPtr9 = charPtr8;
      if (intValue6 == 0) break;
      intValue6 = intValue6 + -1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    charPtr8 = charPtr10 + -listEvent;
    charPtr10 = charPtr9 + -1;
    for (uintValue5 = listEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr10 = charPtr10 + 4;
    }
    for (listEvent = listEvent & 3; listEvent != 0; listEvent = listEvent - 1) {
      *charPtr10 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr10 = charPtr10 + 1;
    }
    uintPtr7 = *(uint32_t **)(group + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          listEvent = 0;
        }
        else {
          listEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = listEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        listEvent = Sound_GetListEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(listEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(listEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                    (uintPtr7,valueA);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  intValue6 = valueA[1];
  valueA[1] = intValue6 + -1;
  if (intValue6 + -1 == 0) {
    charPtr8 = &globalData_0054d9c8;
  }
  else {
    listEvent = *(uint32_t *)(*(int32_t *)(group + 0x14) + 0x10);
    if (group == (-(uint32_t)(*(int32_t *)(listEvent + 4) != 0) & listEvent)) {
      charPtr8 = &globalData_00547a40;
    }
    else {
      charPtr8 = &globalData_0054d9d0;
    }
  }
  listEvent = 0xffffffff;
  do {
    charPtr10 = charPtr8;
    if (listEvent == 0) break;
    listEvent = listEvent - 1;
    charPtr10 = charPtr8 + 1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr10;
  } while (charValue1 != '\0');
  listEvent = ~listEvent;
  intValue6 = -1;
  charPtr8 = (char *)*valueA;
  do {
    charPtr9 = charPtr8;
    if (intValue6 == 0) break;
    intValue6 = intValue6 + -1;
    charPtr9 = charPtr8 + 1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr9;
  } while (charValue1 != '\0');
  charPtr8 = charPtr10 + -listEvent;
  charPtr10 = charPtr9 + -1;
  for (uintValue5 = listEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
    charPtr8 = charPtr8 + 4;
    charPtr10 = charPtr10 + 4;
  }
  for (listEvent = listEvent & 3; listEvent != 0; listEvent = listEvent - 1) {
    *charPtr10 = *charPtr8;
    charPtr8 = charPtr8 + 1;
    charPtr10 = charPtr10 + 1;
  }
  return;

}
