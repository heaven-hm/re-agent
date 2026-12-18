/*
 * Project I.G.I. (2000) - decompiled function 0041AFB0
 *
 * Name      : TextBox_DrawWrapped
 * Module    : menu
 * Signature : int TextBox_DrawWrapped(int intValue, int intValue2, float floatValue, int intValue4, int intValue6, const char * text2, Sprite * sprite, Text * text3, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int TextBox_DrawWrapped(int intValue, int intValue2, float floatValue, int intValue4, int intValue6, const char * text2, Sprite * sprite, Text * text3, float floatValue2)
{
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  uint32_t scale = (uint32_t)(floatValue);
  int32_t width = (int32_t)(intValue4);
  uint32_t height = (uint32_t)(intValue6);
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  uint32_t font = (uint32_t)igi_guest_addr((const void *)(sprite));
  int32_t task = (int32_t)igi_guest_addr((const void *)(text3));
  uint32_t alpha = (uint32_t)(floatValue2);
  char charValue1;
  bool byteValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t height2;
  char * charPtr8;
  char * charPtr9;
  char * charPtr10;
  int32_t localVar_20c;
  int32_t localVar_208;
  char localVar_200 [256];
  char localVar_100 [256];

  localVar_20c = coordX;
  localVar_208 = coordY;
  byteValue2 = false;
  localVar_100[0] = '\0';
  *(uint32_t *)(task + 0x24) = *(uint32_t *)(task + 0x24) | 0x80000;
  *(uint32_t *)(task + 0x10) = alpha;
  height2 = width;
  do {
    intValue3 = 0;
    localVar_200[0] = '\0';
    while( true ) {
      charValue1 = *text;
      text = text + 1;
      if (charValue1 == '\0') break;
      if (charValue1 == ' ') {
        localVar_200[intValue3] = ' ';
        localVar_200[intValue3 + 1] = '\0';
        goto label_0041b043;
      }
      localVar_200[intValue3] = charValue1;
      intValue3 = intValue3 + 1;
    }
    byteValue2 = true;
    localVar_200[intValue3] = '\0';
label_0041b043:
    intValue3 = Sprite_StringWidth((Sprite *)(uintptr_t)(font), (const char *)(uintptr_t)(localVar_200));
    if (intValue3 < height2) {
      uintValue4 = 0xffffffff;
      height2 = height2 - intValue3;
      charPtr8 = localVar_200;
      do {
        charPtr10 = charPtr8;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr10 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr10;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      intValue5 = -1;
      charPtr8 = localVar_100;
      do {
        charPtr9 = charPtr8;
        if (intValue5 == 0) break;
        intValue5 = intValue5 + -1;
        charPtr9 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr9;
      } while (charValue1 != '\0');
      charPtr8 = charPtr10 + -uintValue4;
      charPtr10 = charPtr9 + -1;
      for (uintValue6 = uintValue4 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr10 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr10 = charPtr10 + 1;
      }
    }
    else {
      localVar_20c = coordX;
      height2 = Sprite_GetHeight(font,localVar_100);
      uintValue4 = 0xffffffff;
      localVar_208 = localVar_208 + height2;
      charPtr8 = localVar_200;
      do {
        charPtr10 = charPtr8;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr10 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr10;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      charPtr8 = charPtr10 + -uintValue4;
      charPtr10 = localVar_100;
      for (uintValue6 = uintValue4 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr10 = charPtr10 + 4;
      }
      height2 = width - intValue3;
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr10 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr10 = charPtr10 + 1;
      }
    }
    Text_SetString((Text *)(uintptr_t)(task), (const char *)(uintptr_t)(localVar_200));
    *(float *)(task + 4) = (float)localVar_20c;
    *(float *)(task + 8) = (float)localVar_208;
    Text_DrawAlt((Text *)(uintptr_t)(task));
    localVar_20c = localVar_20c + intValue3;
    if (byteValue2) {
      height2 = Sprite_GetHeight(font,localVar_100);
      return (int)(height2 + localVar_208);
    }
  } while( true );

}
