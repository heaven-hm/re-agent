/*
 * Project I.G.I. (2000) - decompiled function 0041B870
 *
 * Name      : PictureBox_AddItem
 * Module    : menu
 * Signature : void PictureBox_AddItem(const char * text, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void PictureBox_AddItem(const char * text, int intValue)
{
  char * name = (char *)igi_ptr((uintptr_t)(text));
  int32_t itemId = (int32_t)(intValue);
  int32_t * ptrVal1;
  char charValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  char * charPtr8;
  char * charPtr9;

  intValue3 = *(int32_t *)(globalData_0057bba4 + 0x958);
  ptrVal1 = (int32_t *)(globalData_0057bba4 + 0x958);
  charPtr9 = (char *)(globalData_0057bba4 + 0x54 + intValue3 * 0x48);
  intValue4 = 0;
  if (0 < intValue3) {
    ptrVal7 = (int32_t *)(globalData_0057bba4 + 0x94);
    do {
      if (*ptrVal7 == itemId) {
        return;
      }
      intValue4 = intValue4 + 1;
      ptrVal7 = ptrVal7 + 0x12;
    } while (intValue4 < intValue3);
  }
  uintValue5 = 0xffffffff;
  *(int32_t *)(charPtr9 + 0x40) = itemId;
  do {
    charPtr8 = name;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr8 = name + 1;
    charValue2 = *name;
    name = charPtr8;
  } while (charValue2 != '\0');
  uintValue5 = ~uintValue5;
  charPtr8 = charPtr8 + -uintValue5;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
    charPtr8 = charPtr8 + 4;
    charPtr9 = charPtr9 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr9 = *charPtr8;
    charPtr8 = charPtr8 + 1;
    charPtr9 = charPtr9 + 1;
  }
  *ptrVal1 = *ptrVal1 + 1;
  return;

}
