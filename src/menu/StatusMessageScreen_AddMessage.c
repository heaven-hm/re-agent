/*
 * Project I.G.I. (2000) - decompiled function 00486650
 *
 * Name      : StatusMessageScreen_AddMessage
 * Module    : menu
 * Signature : void StatusMessageScreen_AddMessage(StatusMessageScreen * statusMessageScreen, StatusMessage * statusMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusMessageScreen_AddMessage(StatusMessageScreen * statusMessageScreen, StatusMessage * statusMessage)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(statusMessageScreen));
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(statusMessage));
  char charValue1;
  uint8_t byteValue2;
  int32_t intValue3;
  char * charPtr4;
  uint32_t font;
  int32_t get;
  uint32_t uintValue7;
  char * charPtr8;
  int32_t intValue9;
  uint32_t uintValue10;
  uint32_t uintValue11;
  int32_t intValue12;
  int32_t entryOffset;
  uint8_t * bytePtr14;
  int32_t intValue15;
  uint8_t * bytePtr16;
  uint32_t * uintPtr17;
  char * charPtr18;
  bool byteValue19;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;

  intValue3 = (int32_t)text;
  intValue15 = 0;
  charPtr4 = (char *)((int32_t)text + 0x40);
  do {
    if (*charPtr4 == '\0') break;
    intValue15 = intValue15 + 1;
    charPtr4 = charPtr4 + 0x102c;
  } while (intValue15 < 0x18);
  if (intValue15 != 0x18) {
    entryOffset = intValue15 * 0x102c;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x40 + entryOffset)) = 1;
    font = TaskRef_Add((Task *)(uintptr_t)(matrix));
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x20 + entryOffset)) = font;
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x24 + entryOffset)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x28 + entryOffset)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x44 + entryOffset)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x48 + entryOffset)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x3c + entryOffset)) = 0;
    if (*(char *)(matrix + 0xb4) != '\0') {
      text = (uint32_t *)StatusScreen_GetPortraitNames();
      get = StatusScreen_Get();
      intValue12 = 0;
      do {
        bytePtr14 = (uint8_t *)*text;
        bytePtr16 = (uint8_t *)(matrix + 0xb4);
        do {
          byteValue2 = *bytePtr16;
          byteValue19 = byteValue2 < *bytePtr14;
          if (byteValue2 != *bytePtr14) {
label_0048670e:
            intValue9 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
            goto label_00486713;
          }
          if (byteValue2 == 0) break;
          byteValue2 = bytePtr16[1];
          byteValue19 = byteValue2 < bytePtr14[1];
          if (byteValue2 != bytePtr14[1]) goto label_0048670e;
          bytePtr16 = bytePtr16 + 2;
          bytePtr14 = bytePtr14 + 2;
        } while (byteValue2 != 0);
        intValue9 = 0;
label_00486713:
        if (intValue9 == 0) {
          *(int32_t *)(intValue3 + 0x3c + entryOffset) = get + 0x38c + intValue12 * 0x18;
          break;
        }
        intValue12 = intValue12 + 1;
        text = text + 1;
      } while (intValue12 < 4);
    }
    Mem_PushMode(1);
    font = StatusMessageScreen_GetFont((StatusMessageScreen *)(uintptr_t)(intValue3), (int)(intValue15));
    uintPtr17 = (uint32_t *)(intValue3 + 0x30 + entryOffset);
    text = (uint32_t *)0x3;
    do {
      uintValue7 = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
      *uintPtr17 = uintValue7;
      uintPtr17 = uintPtr17 + 1;
      text = (uint32_t *)((int32_t)text + -1);
    } while (text != (uint32_t *)0x0);
    Mem_PopMode();
    if (*(char *)(matrix + 0x1b4) != '\0') {
      localVar_20 = 0x3f800000;
      localVar_1c = 0x3f800000;
      localVar_18 = 0;
      Sound_PlayDefined(matrix + 0x1b4,1,&localVar_20);
    }
    uintValue10 = 0xffffffff;
    charPtr4 = *(char **)(matrix + 0xb0);
    do {
      if (uintValue10 == 0) break;
      uintValue10 = uintValue10 - 1;
      charValue1 = *charPtr4;
      charPtr4 = charPtr4 + 1;
    } while (charValue1 != '\0');
    if ((~uintValue10 - 1 < 0x80) && (intValue15 = Resource_Find(*(char **)(matrix + 0xb0)), intValue15 != 0)) {
      charPtr8 = (char *)Resource_Load(*(uint32_t *)(matrix + 0xb0),0);
      uintValue10 = 0xffffffff;
      charPtr4 = charPtr8;
      do {
        charPtr18 = charPtr4;
        if (uintValue10 == 0) break;
        uintValue10 = uintValue10 - 1;
        charPtr18 = charPtr4 + 1;
        charValue1 = *charPtr4;
        charPtr4 = charPtr18;
      } while (charValue1 != '\0');
      uintValue10 = ~uintValue10;
      charPtr4 = charPtr18 + -uintValue10;
      charPtr18 = (char *)(intValue3 + 0x4c + entryOffset);
      for (uintValue11 = uintValue10 >> 2; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
        *(uint32_t *)charPtr18 = *(uint32_t *)charPtr4;
        charPtr4 = charPtr4 + 4;
        charPtr18 = charPtr18 + 4;
      }
      for (uintValue10 = uintValue10 & 3; uintValue10 != 0; uintValue10 = uintValue10 - 1) {
        *charPtr18 = *charPtr4;
        charPtr4 = charPtr4 + 1;
        charPtr18 = charPtr18 + 1;
      }
      if (*(char *)(matrix + 0x1c6) == '\0') {
        ComputerLog_Add((const char *)(uintptr_t)(charPtr8));
      }
    }
    else {
      Game_DataSymbolLoad(intValue3 + 0x4c + entryOffset,string_RM_s_00539ac8,*(uint32_t *)(matrix + 0xb0));
    }
    if (*(char *)(matrix + 0x1c6) != '\0') {
      uintValue10 = 0xffffffff;
      charPtr4 = (char *)(intValue3 + 0x4c + entryOffset);
      do {
        if (uintValue10 == 0) break;
        uintValue10 = uintValue10 - 1;
        charValue1 = *charPtr4;
        charPtr4 = charPtr4 + 1;
      } while (charValue1 != '\0');
      *(uint32_t *)(intValue3 + 0x2c + entryOffset) = ~uintValue10 + entryOffset + 0x4b + intValue3;
      return;
    }
    *(int32_t *)(intValue3 + 0x2c + entryOffset) = intValue3 + 0x4c + entryOffset;
  }
  return;

}
