/*
 * Project I.G.I. (2000) - decompiled function 004EFA20
 *
 * Name      : ParamReal32_Format
 * Module    : script
 * Signature : void ParamReal32_Format(float * floatPtr, ParamText * paramText)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void ParamReal32_Format(float * floatPtr, ParamText * paramText)
{
  float * vector = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t task = (int32_t)igi_guest_addr((const void *)(paramText));
  char charValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;
  char * charPtr7;
  char acStack_40 [64];

  charPtr5 = *(char **)(task + 4);
  charValue1 = *charPtr5;
  while (charValue1 != '\0') {
    charPtr7 = charPtr5 + 1;
    charPtr5 = charPtr5 + 1;
    charValue1 = *charPtr7;
  }
  Game_DataSymbolLoad(charPtr5,&globalData_00547a60,(double)*vector);
  uintValue2 = 0xffffffff;
  charPtr7 = acStack_40;
  do {
    charPtr6 = charPtr7;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr6 = charPtr7 + 1;
    charValue1 = *charPtr7;
    charPtr7 = charPtr6;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  intValue3 = -1;
  do {
    charPtr7 = charPtr5;
    if (intValue3 == 0) break;
    intValue3 = intValue3 + -1;
    charPtr7 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr7;
  } while (charValue1 != '\0');
  charPtr5 = charPtr6 + -uintValue2;
  charPtr7 = charPtr7 + -1;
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
  return;

}
