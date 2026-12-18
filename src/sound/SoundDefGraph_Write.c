/*
 * Project I.G.I. (2000) - decompiled function 004EA8D0
 *
 * Name      : SoundDefGraph_Write
 * Module    : sound
 * Signature : void SoundDefGraph_Write(SoundDefGraph * soundDefGraph, SoundWriteArg * soundWriteArg)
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

void SoundDefGraph_Write(SoundDefGraph * soundDefGraph, SoundWriteArg * soundWriteArg)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(soundDefGraph));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(soundWriteArg));
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  char * charPtr6;
  char * charPtr7;
  char * charPtr8;
  int32_t localVar_410;
  float * localVar_40c;
  char localVar_408 [1028];

  intValue5 = 0;
  if (0 < (int32_t)valueA[1]) {
    do {
      uintValue2 = 0xffffffff;
      charPtr6 = &globalData_0054da30;
      do {
        charPtr8 = charPtr6;
        if (uintValue2 == 0) break;
        uintValue2 = uintValue2 - 1;
        charPtr8 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr8;
      } while (charValue1 != '\0');
      uintValue2 = ~uintValue2;
      intValue3 = -1;
      charPtr6 = (char *)*valueA;
      do {
        charPtr7 = charPtr6;
        if (intValue3 == 0) break;
        intValue3 = intValue3 + -1;
        charPtr7 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr7;
      } while (charValue1 != '\0');
      charPtr6 = charPtr8 + -uintValue2;
      charPtr8 = charPtr7 + -1;
      for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
        charPtr6 = charPtr6 + 4;
        charPtr8 = charPtr8 + 4;
      }
      intValue5 = intValue5 + 1;
      for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
        *charPtr8 = *charPtr6;
        charPtr6 = charPtr6 + 1;
        charPtr8 = charPtr8 + 1;
      }
    } while (intValue5 < (int32_t)valueA[1]);
  }
  Game_DataSymbolLoad(localVar_408,string_s_s_s_8_08f_8_08f_0054daf8,string_DefineGraph_00548840,
                      text + 0x140,text + 0x160,*(uint32_t *)(text + 0xa0),
                      *(uint32_t *)(text + 0xa4),*(uint32_t *)(text + 0xa8),
                      *(uint32_t *)(text + 0xac),*(uint32_t *)(text + 0xb0),
                      *(uint32_t *)(text + 0xb4),(double)*(float *)(text + 0xb8),
                      (double)*(float *)(text + 200),(double)*(float *)(text + 0xcc),
                      *(uint32_t *)(text + 0xd8),*(uint32_t *)(text + 0xdc),
                      *(uint32_t *)(text + 0xe4),*(uint32_t *)(text + 0xe0));
  uintValue2 = 0xffffffff;
  charPtr6 = localVar_408;
  do {
    charPtr8 = charPtr6;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr8 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr8;
  } while (charValue1 != '\0');
  localVar_410 = 0xb;
  uintValue2 = ~uintValue2;
  intValue5 = -1;
  charPtr6 = (char *)*valueA;
  do {
    charPtr7 = charPtr6;
    if (intValue5 == 0) break;
    intValue5 = intValue5 + -1;
    charPtr7 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr7;
  } while (charValue1 != '\0');
  charPtr6 = charPtr8 + -uintValue2;
  charPtr8 = charPtr7 + -1;
  for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  localVar_40c = (float *)(text + 0xe8);
  do {
    Game_DataSymbolLoad(localVar_408,string_8_08f_0054daec,(double)*localVar_40c);
    uintValue2 = 0xffffffff;
    charPtr6 = localVar_408;
    do {
      charPtr8 = charPtr6;
      if (uintValue2 == 0) break;
      uintValue2 = uintValue2 - 1;
      charPtr8 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr8;
    } while (charValue1 != '\0');
    uintValue2 = ~uintValue2;
    intValue5 = -1;
    charPtr6 = (char *)*valueA;
    do {
      charPtr7 = charPtr6;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr7 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr7;
    } while (charValue1 != '\0');
    charPtr6 = charPtr8 + -uintValue2;
    charPtr8 = charPtr7 + -1;
    for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
      *charPtr8 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr8 = charPtr8 + 1;
    }
    localVar_40c = localVar_40c + 1;
    localVar_410 = localVar_410 + -1;
  } while (localVar_410 != 0);
  localVar_40c = (float *)(text + 0x114);
  localVar_410 = 0xb;
  do {
    Game_DataSymbolLoad(localVar_408,string_8_08f_0054daec,(double)*localVar_40c);
    uintValue2 = 0xffffffff;
    charPtr6 = localVar_408;
    do {
      charPtr8 = charPtr6;
      if (uintValue2 == 0) break;
      uintValue2 = uintValue2 - 1;
      charPtr8 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr8;
    } while (charValue1 != '\0');
    uintValue2 = ~uintValue2;
    intValue5 = -1;
    charPtr6 = (char *)*valueA;
    do {
      charPtr7 = charPtr6;
      if (intValue5 == 0) break;
      intValue5 = intValue5 + -1;
      charPtr7 = charPtr6 + 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr7;
    } while (charValue1 != '\0');
    charPtr6 = charPtr8 + -uintValue2;
    charPtr8 = charPtr7 + -1;
    for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
      *charPtr8 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr8 = charPtr8 + 1;
    }
    localVar_40c = localVar_40c + 1;
    localVar_410 = localVar_410 + -1;
  } while (localVar_410 != 0);
  if (valueA[1] == 0) {
    charPtr6 = &globalData_0054d9c8;
  }
  else {
    uintValue2 = *(uint32_t *)(*(int32_t *)(text + 0x14) + 0x10);
    if (text == (-(uint32_t)(*(int32_t *)(uintValue2 + 4) != 0) & uintValue2)) {
      charPtr6 = &globalData_00547a40;
    }
    else {
      charPtr6 = &globalData_0054d9d0;
    }
  }
  uintValue2 = 0xffffffff;
  do {
    charPtr8 = charPtr6;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr8 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr8;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  intValue5 = -1;
  charPtr6 = (char *)*valueA;
  do {
    charPtr7 = charPtr6;
    if (intValue5 == 0) break;
    intValue5 = intValue5 + -1;
    charPtr7 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr7;
  } while (charValue1 != '\0');
  charPtr6 = charPtr8 + -uintValue2;
  charPtr8 = charPtr7 + -1;
  for (uintValue4 = uintValue2 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  return;

}
