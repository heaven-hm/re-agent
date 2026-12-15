/*
 * Project I.G.I. (2000) - decompiled function 00490C40
 *
 * Name      : Movie_LoadSubtitles
 * Module    : movie
 * Signature : bool Movie_LoadSubtitles(int32_t parameter1,uint32_t parameter2,CodePointer *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

bool Movie_LoadSubtitles(int32_t parameter1,uint32_t parameter2,CodePointer *parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  char *codePointer5;
  char *codePointer6;
  char *codePointer7;
  uint32_t localValue_418;
  uint32_t localValue_414;
  float localValue_410;
  float localValue_40c;
  char localValue_400 [1024];

  Path_StripExtension(localValue_400,0x400,parameter2);
  unsignedValue2 = 0xffffffff;
  codePointer5 = &globalData_005422e8;
  do {
    codePointer7 = codePointer5;
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    codePointer7 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer7;
  } while (characterValue1 != '\0');
  unsignedValue2 = ~unsignedValue2;
  integerValue3 = -1;
  codePointer5 = localValue_400;
  do {
    codePointer6 = codePointer5;
    if (integerValue3 == 0) break;
    integerValue3 = integerValue3 + -1;
    codePointer6 = codePointer5 + 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer6;
  } while (characterValue1 != '\0');
  codePointer5 = codePointer7 + -unsignedValue2;
  codePointer7 = codePointer6 + -1;
  for (unsignedValue4 = unsignedValue2 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer7 = *(uint32_t *)codePointer5;
    codePointer5 = codePointer5 + 4;
    codePointer7 = codePointer7 + 4;
  }
  for (unsignedValue2 = unsignedValue2 & 3; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
    *codePointer7 = *codePointer5;
    codePointer5 = codePointer5 + 1;
    codePointer7 = codePointer7 + 1;
  }
  *(uint8_t *)(parameter1 + 0x168) = 1;
  Scene_Init(&globalData_005c8fb4,1);
  localValue_418 = 0;
  localValue_414 = 0;
  localValue_410 = (float)*(int32_t *)(*(int32_t *)(parameter1 + 0x154) + 4);
  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x154) + 8);
  if (integerValue3 < 0) {
    integerValue3 = -integerValue3;
  }
  localValue_40c = (float)integerValue3;
  Scene_SetRect(&globalData_005c8fb4,&localValue_418);
  characterValue1 = (*parameter3)(parameter1,localValue_400);
  return characterValue1 != '\0';
}
