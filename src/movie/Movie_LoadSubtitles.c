/*
 * Project I.G.I. (2000) - decompiled function 00490C40
 *
 * Name      : Movie_LoadSubtitles
 * Module    : movie
 * Signature : bool Movie_LoadSubtitles(int32_t param1, uint32_t param2, CodePointer * param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

bool Movie_LoadSubtitles(int32_t param1, uint32_t param2, CodePointer * param3)
{
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  char * charPtr7;
  uint32_t localVar_418;
  uint32_t localVar_414;
  float localVar_410;
  float localVar_40c;
  char localVar_400 [1024];

  Path_StripExtension((char *)(uintptr_t)(localVar_400), (int)(0x400), (const char *)(uintptr_t)(param2));
  uintValue2 = 0xffffffff;
  charPtr5 = &globalData_005422e8;
  do {
    charPtr7 = charPtr5;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr7 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr7;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  intValue3 = -1;
  charPtr5 = localVar_400;
  do {
    charPtr6 = charPtr5;
    if (intValue3 == 0) break;
    intValue3 = intValue3 + -1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  charPtr5 = charPtr7 + -uintValue2;
  charPtr7 = charPtr6 + -1;
  for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr7 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr7 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr7 = charPtr7 + 1;
  }
  *(uint8_t *)(param1 + 0x168) = 1;
  Scene_Init((Scene *)(uintptr_t)(&globalData_005c8fb4), (int)(1));
  localVar_418 = 0;
  localVar_414 = 0;
  localVar_410 = (float)*(int32_t *)(*(int32_t *)(param1 + 0x154) + 4);
  intValue3 = *(int32_t *)(*(int32_t *)(param1 + 0x154) + 8);
  if (intValue3 < 0) {
    intValue3 = -intValue3;
  }
  localVar_40c = (float)intValue3;
  Scene_SetRect((Scene *)(uintptr_t)(&globalData_005c8fb4), (const float *)(uintptr_t)(&localVar_418));
  charValue1 = (*param3)(param1,localVar_400);
  return charValue1 != '\0';
}
