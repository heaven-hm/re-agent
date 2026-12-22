/*
 * Project I.G.I. (2000) - decompiled function 004E9B80
 *
 * Name      : SoundDefTriggerOnce_Write
 * Module    : sound
 * Signature : void SoundDefTriggerOnce_Write(SoundDefTriggerOnce * soundDefTriggerOnce, SoundWriteArg * soundWriteArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefTriggerOnce_Write(SoundDefTriggerOnce * soundDefTriggerOnce, SoundWriteArg * soundWriteArg)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(soundDefTriggerOnce));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(soundWriteArg));
  char charValue1;
  char * charPtr2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  char * charPtr6;
  int32_t intValue7;
  char * charPtr8;
  char localVar_408 [1028];

  intValue7 = 0;
  if (0 < (int32_t)valueA[1]) {
    do {
      uintValue3 = 0xffffffff;
      charPtr6 = &globalData_0054da30;
      do {
        charPtr2 = charPtr6;
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charPtr2 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr2;
      } while (charValue1 != '\0');
      uintValue3 = ~uintValue3;
      intValue4 = -1;
      charPtr6 = (char *)*valueA;
      do {
        charPtr8 = charPtr6;
        if (intValue4 == 0) break;
        intValue4 = intValue4 + -1;
        charPtr8 = charPtr6 + 1;
        charValue1 = *charPtr6;
        charPtr6 = charPtr8;
      } while (charValue1 != '\0');
      charPtr6 = charPtr2 + -uintValue3;
      charPtr2 = charPtr8 + -1;
      for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr2 = *(uint32_t *)charPtr6;
        charPtr6 = charPtr6 + 4;
        charPtr2 = charPtr2 + 4;
      }
      intValue7 = intValue7 + 1;
      for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *charPtr2 = *charPtr6;
        charPtr6 = charPtr6 + 1;
        charPtr2 = charPtr2 + 1;
      }
    } while (intValue7 < (int32_t)valueA[1]);
  }
  charPtr6 = &globalData_00538378;
  if (*(char *)(text + 0xe1) == '\0') {
    charPtr6 = string_FALSE_00538370;
  }
  charPtr2 = &globalData_00538378;
  if (*(char *)(text + 0xe0) == '\0') {
    charPtr2 = string_FALSE_00538370;
  }
  Game_DataSymbolLoad(localVar_408,string_s_s_s_8_08f_8_08f_0054da78,
                      string_DefineTriggerOnce_0054882c,text + 0xe3,text + 0x103,
                      *(uint32_t *)(text + 0xa0),*(uint32_t *)(text + 0xa4),
                      *(uint32_t *)(text + 0xa8),*(uint32_t *)(text + 0xac),
                      *(uint32_t *)(text + 0xb0),*(uint32_t *)(text + 0xb4),
                      (double)*(float *)(text + 0xb8),(double)*(float *)(text + 0xc4),
                      (double)*(float *)(text + 200),(double)*(float *)(text + 300),
                      *(uint32_t *)(text + 0xd0),*(uint32_t *)(text + 0xd4),
                      *(uint32_t *)(text + 0xd8),*(uint32_t *)(text + 0xdc),charPtr2,charPtr6)
  ;
  uintValue3 = 0xffffffff;
  charPtr6 = localVar_408;
  do {
    charPtr2 = charPtr6;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr2 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr2;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  intValue7 = -1;
  charPtr6 = (char *)*valueA;
  do {
    charPtr8 = charPtr6;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr8 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr8;
  } while (charValue1 != '\0');
  charPtr6 = charPtr2 + -uintValue3;
  charPtr2 = charPtr8 + -1;
  for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr2 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr2 = charPtr2 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr2 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr2 = charPtr2 + 1;
  }
  if (valueA[1] == 0) {
    charPtr6 = &globalData_0054d9c8;
  }
  else {
    uintValue3 = *(uint32_t *)(*(int32_t *)(text + 0x14) + 0x10);
    if (text == (-(uint32_t)(*(int32_t *)(uintValue3 + 4) != 0) & uintValue3)) {
      charPtr6 = &globalData_00547a40;
    }
    else {
      charPtr6 = &globalData_0054d9d0;
    }
  }
  uintValue3 = 0xffffffff;
  do {
    charPtr2 = charPtr6;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr2 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr2;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  intValue7 = -1;
  charPtr6 = (char *)*valueA;
  do {
    charPtr8 = charPtr6;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr8 = charPtr6 + 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr8;
  } while (charValue1 != '\0');
  charPtr6 = charPtr2 + -uintValue3;
  charPtr2 = charPtr8 + -1;
  for (uintValue5 = uintValue3 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr2 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr2 = charPtr2 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr2 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr2 = charPtr2 + 1;
  }
  return;

}
