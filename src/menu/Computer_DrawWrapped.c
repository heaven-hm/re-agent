/*
 * Project I.G.I. (2000) - decompiled function 00469450
 *
 * Name      : Computer_DrawWrapped
 * Module    : menu
 * Signature : int Computer_DrawWrapped(int intValue, int intValue2, float floatValue, int intValue5, int intValue7, const char * text2, Sprite * sprite, int intValue8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int Computer_DrawWrapped(int intValue, int intValue2, float floatValue, int intValue5, int intValue7, const char * text2, Sprite * sprite, int intValue8)
{
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  uint32_t coordZ = (uint32_t)(floatValue);
  int32_t width = (int32_t)(intValue5);
  uint32_t unused = (uint32_t)(intValue7);
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(sprite));
  int32_t color = (int32_t)(intValue8);
  char charValue1;
  bool byteValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t uintValue7;
  int32_t height;
  char * charPtr9;
  char * charPtr10;
  char * charPtr11;
  int32_t localVar_210;
  int32_t localVar_20c;
  char localVar_200 [256];
  char localVar_100 [256];

  byteValue2 = false;
  localVar_210 = coordX;
  localVar_20c = coordY;
  localVar_100[0] = '\0';
  Mem_PushMode(1);
  intValue3 = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
  Mem_PopMode();
  *(uint32_t *)(intValue3 + 0x24) = *(uint32_t *)(intValue3 + 0x24) | 0x40000;
  color = color * 0xc;
  *(uint32_t *)(intValue3 + 0xc) = coordZ;
  *(uint32_t *)(intValue3 + 0x14) = *(uint32_t *)(&globalData_0053f7d0 + color);
  *(uint32_t *)(intValue3 + 0x18) = *(uint32_t *)(&globalData_0053f7d4 + color);
  *(uint32_t *)(intValue3 + 0x1c) = *(uint32_t *)(&globalData_0053f7d8 + color);
  height = width;
  do {
    intValue4 = 0;
    localVar_200[0] = '\0';
    while( true ) {
      charValue1 = *text;
      text = text + 1;
      if (charValue1 == '\0') break;
      if (charValue1 == ' ') {
        localVar_200[intValue4] = ' ';
        localVar_200[intValue4 + 1] = '\0';
        goto label_00469534;
      }
      localVar_200[intValue4] = charValue1;
      intValue4 = intValue4 + 1;
    }
    localVar_200[intValue4] = '\0';
    byteValue2 = true;
label_00469534:
    intValue4 = Sprite_StringWidth((Sprite *)(uintptr_t)(font), (const char *)(uintptr_t)(localVar_200));
    if (intValue4 < height) {
      uintValue5 = 0xffffffff;
      charPtr9 = localVar_200;
      do {
        charPtr11 = charPtr9;
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charPtr11 = charPtr9 + 1;
        charValue1 = *charPtr9;
        charPtr9 = charPtr11;
      } while (charValue1 != '\0');
      uintValue5 = ~uintValue5;
      intValue6 = -1;
      charPtr9 = localVar_100;
      do {
        charPtr10 = charPtr9;
        if (intValue6 == 0) break;
        intValue6 = intValue6 + -1;
        charPtr10 = charPtr9 + 1;
        charValue1 = *charPtr9;
        charPtr9 = charPtr10;
      } while (charValue1 != '\0');
      charPtr9 = charPtr11 + -uintValue5;
      charPtr11 = charPtr10 + -1;
      for (uintValue7 = uintValue5 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)charPtr11 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr11 = charPtr11 + 4;
      }
      for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *charPtr11 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr11 = charPtr11 + 1;
      }
    }
    else {
      localVar_210 = coordX;
      height = Sprite_GetHeight(font,localVar_100);
      localVar_20c = localVar_20c + height;
      uintValue5 = 0xffffffff;
      charPtr9 = localVar_200;
      do {
        charPtr11 = charPtr9;
        if (uintValue5 == 0) break;
        uintValue5 = uintValue5 - 1;
        charPtr11 = charPtr9 + 1;
        charValue1 = *charPtr9;
        charPtr9 = charPtr11;
      } while (charValue1 != '\0');
      uintValue5 = ~uintValue5;
      localVar_100[0] = '\0';
      height = -1;
      charPtr9 = localVar_100;
      do {
        charPtr10 = charPtr9;
        if (height == 0) break;
        height = height + -1;
        charPtr10 = charPtr9 + 1;
        charValue1 = *charPtr9;
        charPtr9 = charPtr10;
      } while (charValue1 != '\0');
      charPtr9 = charPtr11 + -uintValue5;
      charPtr11 = charPtr10 + -1;
      for (uintValue7 = uintValue5 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)charPtr11 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr11 = charPtr11 + 4;
      }
      for (uintValue5 = uintValue5 & 3; height = width, uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *charPtr11 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr11 = charPtr11 + 1;
      }
    }
    height = height - intValue4;
    Text_SetString((Text *)(uintptr_t)(intValue3), (const char *)(uintptr_t)(localVar_200));
    *(uint32_t *)(intValue3 + 0x20) = 0xffffffff;
    *(float *)(intValue3 + 4) = (float)localVar_210;
    *(float *)(intValue3 + 8) = (float)localVar_20c;
    Text_DrawAlt((Text *)(uintptr_t)(intValue3));
    localVar_210 = localVar_210 + intValue4;
    if (byteValue2) {
      height = Sprite_GetHeight(font,localVar_100);
      Text_Free((Text *)(uintptr_t)(intValue3));
      return (int)(localVar_20c + height);
    }
  } while( true );

}
