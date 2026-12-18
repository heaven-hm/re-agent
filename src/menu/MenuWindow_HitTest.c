/*
 * Project I.G.I. (2000) - decompiled function 004248A0
 *
 * Name      : MenuWindow_HitTest
 * Module    : menu
 * Signature : void MenuWindow_HitTest(MenuWindow * menuWindow, int intValue, int intValue2, int intValue3, int intValue4, int * intPtr, int * intPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_HitTest(MenuWindow * menuWindow, int intValue, int intValue2, int intValue3, int intValue4, int * intPtr, int * intPtr2)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(menuWindow));
  int32_t coordX = (int32_t)(intValue);
  int32_t coordY = (int32_t)(intValue2);
  int32_t width = (int32_t)(intValue3);
  int32_t height = (int32_t)(intValue4);
  uint32_t * matrixX = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t * matrixY = (uint32_t *)igi_ptr((uintptr_t)(intPtr2));
  bool byteValue1;
  uint8_t uintValue2;
  char * input;
  char charValue4;
  uint8_t uintValue5;
  uint8_t uintValue6;

  if (*(int32_t *)(weight + 0x44) == 0) {
    input = (char *)0x0;
  }
  else {
    input = (char *)MenuManager_GetInput((MenuManager *)(uintptr_t)(*(int32_t *)(weight + 0x44)));
  }
  if (coordX < *(int32_t *)(input + 0xc)) {
    if (((coordY < *(int32_t *)(input + 0x10)) && (*(int32_t *)(input + 0xc) < coordX + width)) &&
       (*(int32_t *)(input + 0x10) < coordY + height)) {
      byteValue1 = true;
      goto label_004248ee;
    }
  }
  byteValue1 = false;
label_004248ee:
  if (((*input != '\0') && (*(char *)(weight + 0x4a) != '\0')) || ((input[1] != '\0' && (byteValue1)))
     ) {
    charValue4 = '\x01';
  }
  else {
    charValue4 = '\0';
  }
  if (((*(char *)(weight + 0x4a) == '\0') || (input[2] == '\0')) || (!byteValue1)) {
    uintValue2 = 0;
  }
  else {
    uintValue2 = 1;
  }
  if (((*input == '\0') || (charValue4 != '\0')) && (byteValue1)) {
    uintValue6 = 1;
  }
  else {
    uintValue6 = 0;
  }
  *(char *)(weight + 0x4a) = charValue4;
  if ((*(char *)(weight + 0x49) == '\0') && (input[3] == '\0')) {
    uintValue5 = 0;
  }
  else {
    uintValue5 = 1;
  }
  *(uint8_t *)(weight + 0x48) = uintValue5;
  *(uint8_t *)(weight + 0x49) = uintValue6;
  *(uint8_t *)(weight + 0x4b) = uintValue2;
  if (matrixX != (uint32_t *)0x0) {
    *matrixX = *(uint32_t *)(input + 0xc);
  }
  if (matrixY != (uint32_t *)0x0) {
    *matrixY = *(uint32_t *)(input + 0x10);
  }
  return;

}
