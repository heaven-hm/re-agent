/*
 * Project I.G.I. (2000) - decompiled function 004924D0
 *
 * Name      : Display_InitDirectDraw
 * Module    : display
 * Signature : uint32_t Display_InitDirectDraw(void)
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

uint32_t Display_InitDirectDraw(void)
{
  uint32_t register0x00000010;
  char cVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t * unaffEBX;
  char * cPtr6;
  int32_t iVal7;
  char * cPtr8;
  char * cPtr9;
  int32_t iVal10;
  int32_t iStack00000008;
  int32_t * inStack000101a0;
  char acStack_7ffffffe [2147483630];

  Unresolved_004A54A0();
  iVal7 = 0;
  ptrVal2 = (int32_t *)inStack000101a0[1];
  Display_EnumDrivers();
  iVal10 = *ptrVal2;
  if (inStack000101a0[2] <= *ptrVal2) {
    iVal10 = inStack000101a0[2];
  }
  iStack00000008 = 0;
  if (0 < iVal10) {
    cPtr6 = (char *)((int32_t)register0x00000010 + 0x92c);
    do {
      iVal3 = *inStack000101a0;
      uVal4 = 0xffffffff;
      cPtr8 = cPtr6 + 0x80;
      do {
        cPtr9 = cPtr8;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr9 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr9;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      cPtr8 = cPtr9 + -uVal4;
      cPtr9 = (char *)(iVal7 + iVal3) + 0x80;
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr9 = cPtr9 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr9 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr9 = cPtr9 + 1;
      }
      uVal4 = 0xffffffff;
      cPtr8 = cPtr6;
      do {
        cPtr9 = cPtr8;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr9 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr9;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      cPtr8 = cPtr9 + -uVal4;
      cPtr9 = (char *)(iVal7 + iVal3);
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr9 = cPtr9 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr9 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr9 = cPtr9 + 1;
      }
      ptrVal2 = *(int32_t **)(cPtr6 + 0x100);
      iVal3 = Unresolved_004AF752();
      if (iVal3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show();
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      iVal3 = (**(CodePointer **)(*unaffEBX + 0x20))();
      if (iVal3 != 0) {
        Game_DataSymbolLoad();
        DDraw_GetErrorString();
        Error_Show();
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      (**(CodePointer **)(*ptrVal2 + 8))();
      iStack00000008 = iStack00000008 + 1;
      iVal7 = iVal7 + 0x100;
      cPtr6 = cPtr6 + 0x4f8;
    } while (iStack00000008 < iVal10);
  }
  FPU_SetTruncate();
  return;
}
