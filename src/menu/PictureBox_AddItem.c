/*
 * Project I.G.I. (2000) - decompiled function 0041B870
 *
 * Name      : PictureBox_AddItem
 * Module    : menu
 * Signature : void PictureBox_AddItem(char *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_AddItem(char *parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  char *codePointer8;
  char *codePointer9;

  integerValue3 = *(int32_t *)(globalData_0057bba4 + 0x958);
  pointerValue1 = (int32_t *)(globalData_0057bba4 + 0x958);
  codePointer9 = (char *)(globalData_0057bba4 + 0x54 + integerValue3 * 0x48);
  integerValue4 = 0;
  if (0 < integerValue3) {
    pointerValue7 = (int32_t *)(globalData_0057bba4 + 0x94);
    do {
      if (*pointerValue7 == parameter2) {
        return;
      }
      integerValue4 = integerValue4 + 1;
      pointerValue7 = pointerValue7 + 0x12;
    } while (integerValue4 < integerValue3);
  }
  unsignedValue5 = 0xffffffff;
  *(int32_t *)(codePointer9 + 0x40) = parameter2;
  do {
    codePointer8 = parameter1;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer8 = parameter1 + 1;
    characterValue2 = *parameter1;
    parameter1 = codePointer8;
  } while (characterValue2 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer8 = codePointer8 + -unsignedValue5;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
    codePointer8 = codePointer8 + 4;
    codePointer9 = codePointer9 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer9 = *codePointer8;
    codePointer8 = codePointer8 + 1;
    codePointer9 = codePointer9 + 1;
  }
  *pointerValue1 = *pointerValue1 + 1;
  return;
}
