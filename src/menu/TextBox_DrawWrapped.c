/*
 * Project I.G.I. (2000) - decompiled function 0041AFB0
 *
 * Name      : TextBox_DrawWrapped
 * Module    : menu
 * Signature : int32_t TextBox_DrawWrapped(int32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, char *parameter6,uint32_t parameter7,int32_t parameter8,uint32_t parameter9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t TextBox_DrawWrapped(int32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, char *parameter6,uint32_t parameter7,int32_t parameter8,uint32_t parameter9)
{
  char characterValue1;
  bool byteValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  char *codePointer8;
  char *codePointer9;
  char *codePointer10;
  int32_t localValue_20c;
  int32_t localValue_208;
  char localValue_200 [256];
  char localValue_100 [256];

  localValue_20c = parameter1;
  localValue_208 = parameter2;
  byteValue2 = false;
  localValue_100[0] = '\0';
  *(uint32_t *)(parameter8 + 0x24) = *(uint32_t *)(parameter8 + 0x24) | 0x80000;
  *(uint32_t *)(parameter8 + 0x10) = parameter9;
  integerValue7 = parameter4;
  do {
    integerValue3 = 0;
    localValue_200[0] = '\0';
    while( true ) {
      characterValue1 = *parameter6;
      parameter6 = parameter6 + 1;
      if (characterValue1 == '\0') break;
      if (characterValue1 == ' ') {
        localValue_200[integerValue3] = ' ';
        localValue_200[integerValue3 + 1] = '\0';
        goto label_0041b043;
      }
      localValue_200[integerValue3] = characterValue1;
      integerValue3 = integerValue3 + 1;
    }
    byteValue2 = true;
    localValue_200[integerValue3] = '\0';
label_0041b043:
    integerValue3 = Sprite_StringWidth(parameter7,localValue_200);
    if (integerValue3 < integerValue7) {
      unsignedValue4 = 0xffffffff;
      integerValue7 = integerValue7 - integerValue3;
      codePointer8 = localValue_200;
      do {
        codePointer10 = codePointer8;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer10 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      integerValue5 = -1;
      codePointer8 = localValue_100;
      do {
        codePointer9 = codePointer8;
        if (integerValue5 == 0) break;
        integerValue5 = integerValue5 + -1;
        codePointer9 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer9;
      } while (characterValue1 != '\0');
      codePointer8 = codePointer10 + -unsignedValue4;
      codePointer10 = codePointer9 + -1;
      for (unsignedValue6 = unsignedValue4 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer10 = codePointer10 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer10 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer10 = codePointer10 + 1;
      }
    }
    else {
      localValue_20c = parameter1;
      integerValue7 = Sprite_GetHeight(parameter7,localValue_100);
      unsignedValue4 = 0xffffffff;
      localValue_208 = localValue_208 + integerValue7;
      codePointer8 = localValue_200;
      do {
        codePointer10 = codePointer8;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer10 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      codePointer8 = codePointer10 + -unsignedValue4;
      codePointer10 = localValue_100;
      for (unsignedValue6 = unsignedValue4 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *(uint32_t *)codePointer10 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer10 = codePointer10 + 4;
      }
      integerValue7 = parameter4 - integerValue3;
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer10 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer10 = codePointer10 + 1;
      }
    }
    Text_SetString(parameter8,localValue_200);
    *(float *)(parameter8 + 4) = (float)localValue_20c;
    *(float *)(parameter8 + 8) = (float)localValue_208;
    Text_DrawAlt(parameter8);
    localValue_20c = localValue_20c + integerValue3;
    if (byteValue2) {
      integerValue7 = Sprite_GetHeight(parameter7,localValue_100);
      return integerValue7 + localValue_208;
    }
  } while( true );
}
