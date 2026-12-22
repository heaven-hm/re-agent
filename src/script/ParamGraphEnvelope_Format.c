/*
 * Project I.G.I. (2000) - decompiled function 004EF8C0
 *
 * Name      : ParamGraphEnvelope_Format
 * Module    : script
 * Signature : void ParamGraphEnvelope_Format(float * floatPtr, ParamText * paramText)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamGraphEnvelope_Format(float * floatPtr, ParamText * paramText)
{
  float * vector = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t task = (int32_t)igi_guest_addr((const void *)(paramText));
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  char * charPtr6;
  char * charPtr7;
  char * charPtr8;
  char * localVar_20;
  float * localVar_1c;
  char localVar_18 [20];

  localVar_20 = *(char **)(task + 4);
  if (*localVar_20 != '\0') {
    do {
      charPtr6 = localVar_20 + 1;
      localVar_20 = localVar_20 + 1;
    } while (*charPtr6 != '\0');
  }
  intValue5 = 0;
  localVar_1c = vector;
  do {
    Game_DataSymbolLoad(localVar_18,&globalData_00547a60,(double)*localVar_1c);
    uintValue2 = 0xffffffff;
    charPtr6 = localVar_18;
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
    charPtr6 = localVar_20;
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
    for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
      *charPtr8 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr8 = charPtr8 + 1;
    }
    if (intValue5 != 10) {
      uintValue2 = 0xffffffff;
      charPtr6 = &globalData_00547a44;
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
      charPtr6 = localVar_20;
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
      for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
        *charPtr8 = *charPtr6;
        charPtr6 = charPtr6 + 1;
        charPtr8 = charPtr8 + 1;
      }
    }
    intValue5 = intValue5 + 1;
    localVar_1c = localVar_1c + 1;
    if (10 < intValue5) {
      return;
    }
  } while( true );

}
