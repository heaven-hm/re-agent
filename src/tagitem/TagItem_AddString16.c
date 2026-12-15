/*
 * Project I.G.I. (2000) - decompiled function 004FE6B0
 *
 * Name      : TagItem_AddString16
 * Module    : tagitem
 * Signature : int32_t TagItem_AddString16(uint32_t parent, char * name, char * value)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

int32_t TagItem_AddString16(uint32_t parent, char * name, char * value)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * charPtr6;

  intValue2 = Task_New(parent,globalData_00a7a4fe,0);
  uintValue3 = 0xffffffff;
  charPtr5 = name;
  do {
    charPtr6 = charPtr5;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = charPtr5 + 1;
    charValue1 = *charPtr5;
    charPtr5 = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr6 + -uintValue3;
  charPtr6 = (char *)(intValue2 + 0x20);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr6 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr6 = charPtr6 + 1;
  }
  uintValue3 = 0xffffffff;
  do {
    charPtr5 = value;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr5 = value + 1;
    charValue1 = *value;
    value = charPtr5;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr5 + -uintValue3;
  charPtr6 = (char *)(intValue2 + 0x124);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr6 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    charPtr6 = charPtr6 + 1;
  }
  Debug_Log(intValue2,name);
  return intValue2;
}
