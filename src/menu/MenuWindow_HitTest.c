/*
 * Project I.G.I. (2000) - decompiled function 004248A0
 *
 * Name      : MenuWindow_HitTest
 * Module    : menu
 * Signature : void MenuWindow_HitTest(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5, uint32_t *parameter6,uint32_t *parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuWindow_HitTest(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5, uint32_t *parameter6,uint32_t *parameter7)
{
  bool byteValue1;
  uint8_t unsignedValue2;
  char *codePointer3;
  char characterValue4;
  uint8_t unsignedValue5;
  uint8_t unsignedValue6;

  if (*(int32_t *)(parameter1 + 0x44) == 0) {
    codePointer3 = (char *)0x0;
  }
  else {
    codePointer3 = (char *)MenuManager_GetInput(*(int32_t *)(parameter1 + 0x44));
  }
  if (parameter2 < *(int32_t *)(codePointer3 + 0xc)) {
    if (((parameter3 < *(int32_t *)(codePointer3 + 0x10)) && (*(int32_t *)(codePointer3 + 0xc) < parameter2 + parameter4)) &&
       (*(int32_t *)(codePointer3 + 0x10) < parameter3 + parameter5)) {
      byteValue1 = true;
      goto label_004248ee;
    }
  }
  byteValue1 = false;
label_004248ee:
  if (((*codePointer3 != '\0') && (*(char *)(parameter1 + 0x4a) != '\0')) || ((codePointer3[1] != '\0' && (byteValue1)))
     ) {
    characterValue4 = '\x01';
  }
  else {
    characterValue4 = '\0';
  }
  if (((*(char *)(parameter1 + 0x4a) == '\0') || (codePointer3[2] == '\0')) || (!byteValue1)) {
    unsignedValue2 = 0;
  }
  else {
    unsignedValue2 = 1;
  }
  if (((*codePointer3 == '\0') || (characterValue4 != '\0')) && (byteValue1)) {
    unsignedValue6 = 1;
  }
  else {
    unsignedValue6 = 0;
  }
  *(char *)(parameter1 + 0x4a) = characterValue4;
  if ((*(char *)(parameter1 + 0x49) == '\0') && (codePointer3[3] == '\0')) {
    unsignedValue5 = 0;
  }
  else {
    unsignedValue5 = 1;
  }
  *(uint8_t *)(parameter1 + 0x48) = unsignedValue5;
  *(uint8_t *)(parameter1 + 0x49) = unsignedValue6;
  *(uint8_t *)(parameter1 + 0x4b) = unsignedValue2;
  if (parameter6 != (uint32_t *)0x0) {
    *parameter6 = *(uint32_t *)(codePointer3 + 0xc);
  }
  if (parameter7 != (uint32_t *)0x0) {
    *parameter7 = *(uint32_t *)(codePointer3 + 0x10);
  }
  return;
}
