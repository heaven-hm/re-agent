/*
 * Project I.G.I. (2000) - decompiled function 0041CD20
 *
 * Name      : AsciiBox_LoadParameters
 * Module    : menu
 * Signature : void AsciiBox_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_LoadParameters(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  char *codePointer4;
  char *codePointer5;
  int32_t integerValue6;

  if (*(int32_t *)(parameter1 + 0xdc) != 0) {
    integerValue2 = SlideBar_GetPos(*(uint32_t *)(parameter1 + 0xf4));
    integerValue6 = *(int32_t *)(parameter1 + 0xe8);
    while (integerValue2 < integerValue6) {
      integerValue6 = *(int32_t *)(parameter1 + 0xe0);
      *(int32_t *)(parameter1 + 0xe0) = integerValue6 + -1;
      codePointer4 = (char *)(integerValue6 + -2);
      characterValue1 = *codePointer4;
      while (characterValue1 != '\0') {
        *(char **)(parameter1 + 0xe0) = codePointer4;
        codePointer5 = codePointer4 + -1;
        codePointer4 = codePointer4 + -1;
        characterValue1 = *codePointer5;
      }
      integerValue6 = *(int32_t *)(parameter1 + 0xe8) + -1;
      *(int32_t *)(parameter1 + 0xe8) = integerValue6;
    }
    while (integerValue6 < integerValue2) {
      codePointer4 = *(char **)(parameter1 + 0xe0);
      codePointer5 = codePointer4 + 1;
      *(char **)(parameter1 + 0xe0) = codePointer5;
      characterValue1 = *codePointer4;
      while (characterValue1 != '\0') {
        *(char **)(parameter1 + 0xe0) = codePointer5 + 1;
        characterValue1 = *codePointer5;
        codePointer5 = codePointer5 + 1;
      }
      integerValue6 = *(int32_t *)(parameter1 + 0xe8) + 1;
      *(int32_t *)(parameter1 + 0xe8) = integerValue6;
    }
  }
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(parameter1 + 0xf4) + 0x1c) * 4))
            (*(int32_t *)(parameter1 + 0xf4));
  unsignedValue3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue3 & 0xffff) * 4))(parameter1);
  return;
}
