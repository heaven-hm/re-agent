/*
 * Project I.G.I. (2000) - decompiled function 00469450
 *
 * Name      : Computer_DrawWrapped
 * Module    : menu
 * Signature : int32_t Computer_DrawWrapped (int32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, char *parameter6,uint32_t parameter7,int32_t parameter8)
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

int32_t Computer_DrawWrapped (int32_t parameter1,int32_t parameter2,uint32_t parameter3,int32_t parameter4,uint32_t parameter5, char *parameter6,uint32_t parameter7,int32_t parameter8)
{
  char characterValue1;
  bool byteValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  char *codePointer9;
  char *codePointer10;
  char *codePointer11;
  int32_t localValue_210;
  int32_t localValue_20c;
  char localValue_200 [256];
  char localValue_100 [256];

  byteValue2 = false;
  localValue_210 = parameter1;
  localValue_20c = parameter2;
  localValue_100[0] = '\0';
  Mem_PushMode(1);
  integerValue3 = Text_New(parameter7,0,0,&globalData_00567c74);
  Mem_PopMode();
  *(uint32_t *)(integerValue3 + 0x24) = *(uint32_t *)(integerValue3 + 0x24) | 0x40000;
  parameter8 = parameter8 * 0xc;
  *(uint32_t *)(integerValue3 + 0xc) = parameter3;
  *(uint32_t *)(integerValue3 + 0x14) = *(uint32_t *)(&globalData_0053f7d0 + parameter8);
  *(uint32_t *)(integerValue3 + 0x18) = *(uint32_t *)(&globalData_0053f7d4 + parameter8);
  *(uint32_t *)(integerValue3 + 0x1c) = *(uint32_t *)(&globalData_0053f7d8 + parameter8);
  integerValue8 = parameter4;
  do {
    integerValue4 = 0;
    localValue_200[0] = '\0';
    while( true ) {
      characterValue1 = *parameter6;
      parameter6 = parameter6 + 1;
      if (characterValue1 == '\0') break;
      if (characterValue1 == ' ') {
        localValue_200[integerValue4] = ' ';
        localValue_200[integerValue4 + 1] = '\0';
        goto label_00469534;
      }
      localValue_200[integerValue4] = characterValue1;
      integerValue4 = integerValue4 + 1;
    }
    localValue_200[integerValue4] = '\0';
    byteValue2 = true;
label_00469534:
    integerValue4 = Sprite_StringWidth(parameter7,localValue_200);
    if (integerValue4 < integerValue8) {
      unsignedValue5 = 0xffffffff;
      codePointer9 = localValue_200;
      do {
        codePointer11 = codePointer9;
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        codePointer11 = codePointer9 + 1;
        characterValue1 = *codePointer9;
        codePointer9 = codePointer11;
      } while (characterValue1 != '\0');
      unsignedValue5 = ~unsignedValue5;
      integerValue6 = -1;
      codePointer9 = localValue_100;
      do {
        codePointer10 = codePointer9;
        if (integerValue6 == 0) break;
        integerValue6 = integerValue6 + -1;
        codePointer10 = codePointer9 + 1;
        characterValue1 = *codePointer9;
        codePointer9 = codePointer10;
      } while (characterValue1 != '\0');
      codePointer9 = codePointer11 + -unsignedValue5;
      codePointer11 = codePointer10 + -1;
      for (unsignedValue7 = unsignedValue5 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer11 = codePointer11 + 4;
      }
      for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *codePointer11 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer11 = codePointer11 + 1;
      }
    }
    else {
      localValue_210 = parameter1;
      integerValue8 = Sprite_GetHeight(parameter7,localValue_100);
      localValue_20c = localValue_20c + integerValue8;
      unsignedValue5 = 0xffffffff;
      codePointer9 = localValue_200;
      do {
        codePointer11 = codePointer9;
        if (unsignedValue5 == 0) break;
        unsignedValue5 = unsignedValue5 - 1;
        codePointer11 = codePointer9 + 1;
        characterValue1 = *codePointer9;
        codePointer9 = codePointer11;
      } while (characterValue1 != '\0');
      unsignedValue5 = ~unsignedValue5;
      localValue_100[0] = '\0';
      integerValue8 = -1;
      codePointer9 = localValue_100;
      do {
        codePointer10 = codePointer9;
        if (integerValue8 == 0) break;
        integerValue8 = integerValue8 + -1;
        codePointer10 = codePointer9 + 1;
        characterValue1 = *codePointer9;
        codePointer9 = codePointer10;
      } while (characterValue1 != '\0');
      codePointer9 = codePointer11 + -unsignedValue5;
      codePointer11 = codePointer10 + -1;
      for (unsignedValue7 = unsignedValue5 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
        codePointer9 = codePointer9 + 4;
        codePointer11 = codePointer11 + 4;
      }
      for (unsignedValue5 = unsignedValue5 & 3; integerValue8 = parameter4, unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *codePointer11 = *codePointer9;
        codePointer9 = codePointer9 + 1;
        codePointer11 = codePointer11 + 1;
      }
    }
    integerValue8 = integerValue8 - integerValue4;
    Text_SetString(integerValue3,localValue_200);
    *(uint32_t *)(integerValue3 + 0x20) = 0xffffffff;
    *(float *)(integerValue3 + 4) = (float)localValue_210;
    *(float *)(integerValue3 + 8) = (float)localValue_20c;
    Text_DrawAlt(integerValue3);
    localValue_210 = localValue_210 + integerValue4;
    if (byteValue2) {
      integerValue8 = Sprite_GetHeight(parameter7,localValue_100);
      Text_Free(integerValue3);
      return localValue_20c + integerValue8;
    }
  } while( true );
}
