/*
 * Project I.G.I. (2000) - decompiled function 004924D0
 *
 * Name      : Display_InitDirectDraw
 * Module    : display
 * Signature : uint32_t Display_InitDirectDraw(void)
 * Evidence  : CFG gate PASS, structural score 0.286, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_InitDirectDraw(void)
{
  uint32_t register0x00000010;
  char charValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t * unaffEBX;
  char * charPtr6;
  int32_t intValue7;
  char * charPtr8;
  char * charPtr9;
  int32_t intValue10;
  int32_t iStack00000008;
  int32_t * inStack000101a0;
  char acStack_7ffffffe [2147483630];

  Unresolved_004A54A0();
  intValue7 = 0;
  ptrVal2 = (int32_t *)inStack000101a0[1];
  Display_EnumDrivers();
  intValue10 = *ptrVal2;
  if (inStack000101a0[2] <= *ptrVal2) {
    intValue10 = inStack000101a0[2];
  }
  iStack00000008 = 0;
  if (0 < intValue10) {
    charPtr6 = (char *)((int32_t)register0x00000010 + 0x92c);
    do {
      intValue3 = *inStack000101a0;
      uintValue4 = 0xffffffff;
      charPtr8 = charPtr6 + 0x80;
      do {
        charPtr9 = charPtr8;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr9 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr9;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      charPtr8 = charPtr9 + -uintValue4;
      charPtr9 = (char *)(intValue7 + intValue3) + 0x80;
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr9 = charPtr9 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr9 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr9 = charPtr9 + 1;
      }
      uintValue4 = 0xffffffff;
      charPtr8 = charPtr6;
      do {
        charPtr9 = charPtr8;
        if (uintValue4 == 0) break;
        uintValue4 = uintValue4 - 1;
        charPtr9 = charPtr8 + 1;
        charValue1 = *charPtr8;
        charPtr8 = charPtr9;
      } while (charValue1 != '\0');
      uintValue4 = ~uintValue4;
      charPtr8 = charPtr9 + -uintValue4;
      charPtr9 = (char *)(intValue7 + intValue3);
      for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
        *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
        charPtr8 = charPtr8 + 4;
        charPtr9 = charPtr9 + 4;
      }
      for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
        *charPtr9 = *charPtr8;
        charPtr8 = charPtr8 + 1;
        charPtr9 = charPtr9 + 1;
      }
      ptrVal2 = *(int32_t **)(charPtr6 + 0x100);
      intValue3 = ImportThunk_DirectDrawCreateEx();
      if (intValue3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show((const char *)(uintptr_t)(""));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      intValue3 = (**(CodePointer **)(*unaffEBX + 0x20))();
      if (intValue3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show((const char *)(uintptr_t)(""));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      (**(CodePointer **)(*ptrVal2 + 8))();
      iStack00000008 = iStack00000008 + 1;
      intValue7 = intValue7 + 0x100;
      charPtr6 = charPtr6 + 0x4f8;
    } while (iStack00000008 < intValue10);
  }
  FPU_SetTruncate();
  return 0;
}
