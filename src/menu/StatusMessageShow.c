/*
 * Project I.G.I. (2000) - decompiled function 00485970
 *
 * Name      : StatusMessageShow
 * Module    : menu
 * Signature : int32_t StatusMessageShow(uint32_t owner, char * text, char * portrait, char * sound)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t StatusMessageShow(uint32_t owner, char * text, char * portrait, char * sound)
{
  char charValue1;
  uint16_t extraOutVar;
  int32_t intValue2;
  char * alloc;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;

  Mem_PushMode(1);
  intValue2 = Task_New(owner,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),0);
  uintValue4 = 0xffffffff;
  alloc = text;
  do {
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charValue1 = *alloc;
    alloc = alloc + 1;
  } while (charValue1 != '\0');
  alloc = (char *)Mem_Alloc(~uintValue4,4);
  uintValue4 = 0xffffffff;
  *(char **)(intValue2 + 0xb0) = alloc;
  do {
    charPtr6 = text;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr6 = text + 1;
    charValue1 = *text;
    text = charPtr6;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr6 = charPtr6 + -uintValue4;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)alloc = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    alloc = alloc + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *alloc = *charPtr6;
    charPtr6 = charPtr6 + 1;
    alloc = alloc + 1;
  }
  uintValue4 = 0xffffffff;
  do {
    alloc = portrait;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    alloc = portrait + 1;
    charValue1 = *portrait;
    portrait = alloc;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  alloc = alloc + -uintValue4;
  charPtr6 = (char *)(intValue2 + 0xb4);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)alloc;
    alloc = alloc + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr6 = *alloc;
    alloc = alloc + 1;
    charPtr6 = charPtr6 + 1;
  }
  uintValue4 = 0xffffffff;
  do {
    alloc = sound;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    alloc = sound + 1;
    charValue1 = *sound;
    sound = alloc;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  alloc = alloc + -uintValue4;
  charPtr6 = (char *)(intValue2 + 0x1b4);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)alloc;
    alloc = alloc + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr6 = *alloc;
    alloc = alloc + 1;
    charPtr6 = charPtr6 + 1;
  }
  *(uint8_t *)(intValue2 + 0x1c4) = 1;
  *(uint8_t *)(intValue2 + 0x1c5) = 1;
  Mem_PopMode();
  StatusMessage_Changed(intValue2,0);
  return intValue2;
}
