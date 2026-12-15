/*
 * Project I.G.I. (2000) - decompiled function 004924D0
 *
 * Name      : Display_InitDirectDraw
 * Module    : display
 * Signature : void Display_InitDirectDraw(void)
 * Evidence  : CFG gate PASS, structural score 0.286, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_InitDirectDraw(void)
{
  char characterValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t *unaffectedRegister;
  char *codePointer6;
  int32_t integerValue7;
  char *codePointer8;
  char *codePointer9;
  int32_t integerValue10;
  int32_t iStack00000008;
  int32_t *inputRegister;
  char acStack_7ffffffe [2147483630];

  Unresolved_004A54A0();
  integerValue7 = 0;
  pointerValue2 = (int32_t *)inputRegister[1];
  Display_EnumDrivers();
  integerValue10 = *pointerValue2;
  if (inputRegister[2] <= *pointerValue2) {
    integerValue10 = inputRegister[2];
  }
  iStack00000008 = 0;
  if (0 < integerValue10) {
    codePointer6 = (char *)((int32_t)register0x00000010 + 0x92c);
    do {
      integerValue3 = *inputRegister;
      unsignedValue4 = 0xffffffff;
      codePointer8 = codePointer6 + 0x80;
      do {
        codePointer9 = codePointer8;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer9 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      codePointer8 = codePointer9 + -unsignedValue4;
      codePointer9 = (char *)(integerValue7 + integerValue3) + 0x80;
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer9 = codePointer9 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer9 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer9 = codePointer9 + 1;
      }
      unsignedValue4 = 0xffffffff;
      codePointer8 = codePointer6;
      do {
        codePointer9 = codePointer8;
        if (unsignedValue4 == 0) break;
        unsignedValue4 = unsignedValue4 - 1;
        codePointer9 = codePointer8 + 1;
        characterValue1 = *codePointer8;
        codePointer8 = codePointer9;
      } while (characterValue1 != '\0');
      unsignedValue4 = ~unsignedValue4;
      codePointer8 = codePointer9 + -unsignedValue4;
      codePointer9 = (char *)(integerValue7 + integerValue3);
      for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
        *(uint32_t *)codePointer9 = *(uint32_t *)codePointer8;
        codePointer8 = codePointer8 + 4;
        codePointer9 = codePointer9 + 4;
      }
      for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
        *codePointer9 = *codePointer8;
        codePointer8 = codePointer8 + 1;
        codePointer9 = codePointer9 + 1;
      }
      pointerValue2 = *(int32_t **)(codePointer6 + 0x100);
      integerValue3 = Unresolved_004AF752();
      if (integerValue3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show();
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      integerValue3 = (**(CodePointer **)(*unaffectedRegister + 0x20))();
      if (integerValue3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show();
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      (**(CodePointer **)(*pointerValue2 + 8))();
      iStack00000008 = iStack00000008 + 1;
      integerValue7 = integerValue7 + 0x100;
      codePointer6 = codePointer6 + 0x4f8;
    } while (iStack00000008 < integerValue10);
  }
  FPU_SetTruncate();
  return;
}
