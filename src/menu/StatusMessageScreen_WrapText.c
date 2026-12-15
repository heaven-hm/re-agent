/*
 * Project I.G.I. (2000) - decompiled function 00485DB0
 *
 * Name      : StatusMessageScreen_WrapText
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_WrapText(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_WrapText(void)
{
  int32_t iVal1;
  char cVal2;
  uint8_t uVal3;
  bool bVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  char * cPtr9;
  uint32_t * uPtr10;
  char * cPtr11;
  char * cPtr12;
  char * cPtr13;
  uint8_t * uPtr14;
  char cVal15;
  int32_t iStack00000004;
  uint32_t * puStack00000008;
  char * pcStack0000000c;
  char cStack00000018;
  int32_t inStack0000281c;
  int32_t inStack00002820;
  float inStack00002824;

  Unresolved_004A54A0();
  uVal5 = StatusMessageScreen_GetFont(inStack0000281c,inStack00002820);
  cPtr11 = (char *)0x0;
  pcStack0000000c = (char *)0x3;
  iStack00000004 = 0;
  iVal1 = inStack0000281c + 0x20 + inStack00002820 * 0x102c;
  cPtr9 = (char *)(iVal1 + 0x2c);
  uVal3 = **(uint8_t **)(iVal1 + 0xc);
  **(uint8_t **)(iVal1 + 0xc) = 0;
  puStack00000008 = (uint32_t *)(iVal1 + 0x10);
  do {
    Text_SetString(*puStack00000008,&globalData_00567c74);
    puStack00000008 = puStack00000008 + 1;
    pcStack0000000c = (char *)((int32_t)pcStack0000000c + -1);
  } while (pcStack0000000c != (char *)0x0);
  cVal15 = *cPtr9;
  cPtr12 = cPtr9;
  if (cVal15 != '\0') {
    pcStack0000000c = &cStack00000018;
    do {
      if (8 < iStack00000004) break;
      *cPtr9 = '\0';
      iVal6 = Sprite_StringWidth(uVal5,cPtr12);
      if ((inStack00002824 <= (float)iVal6) || (cVal15 == '\n')) {
        bVal4 = true;
      }
      else {
        bVal4 = false;
      }
      *cPtr9 = cVal15;
      if (bVal4) {
        if (cPtr11 == (char *)0x0) {
          cPtr11 = cPtr9 + -1;
        }
        cVal15 = *cPtr11;
        uVal7 = 0xffffffff;
        *cPtr11 = '\0';
        do {
          cPtr13 = cPtr12;
          if (uVal7 == 0) break;
          uVal7 = uVal7 - 1;
          cPtr13 = cPtr12 + 1;
          cVal2 = *cPtr12;
          cPtr12 = cPtr13;
        } while (cVal2 != '\0');
        uVal7 = ~uVal7;
        cPtr12 = cPtr13 + -uVal7;
        cPtr13 = pcStack0000000c;
        for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
          *(uint32_t *)cPtr13 = *(uint32_t *)cPtr12;
          cPtr12 = cPtr12 + 4;
          cPtr13 = cPtr13 + 4;
        }
        iStack00000004 = iStack00000004 + 1;
        for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
          *cPtr13 = *cPtr12;
          cPtr12 = cPtr12 + 1;
          cPtr13 = cPtr13 + 1;
        }
        pcStack0000000c = pcStack0000000c + 0x400;
        *cPtr11 = cVal15;
        cPtr12 = cPtr11 + 1;
      }
      if (*cPtr9 == ' ') {
        cPtr11 = cPtr9;
      }
      cVal15 = cPtr9[1];
      cPtr9 = cPtr9 + 1;
    } while (cVal15 != '\0');
  }
  if (cPtr9 != cPtr12) {
    uVal7 = 0xffffffff;
    do {
      cPtr9 = cPtr12;
      if (uVal7 == 0) break;
      uVal7 = uVal7 - 1;
      cPtr9 = cPtr12 + 1;
      cVal15 = *cPtr12;
      cPtr12 = cPtr9;
    } while (cVal15 != '\0');
    uVal7 = ~uVal7;
    cPtr9 = cPtr9 + -uVal7;
    cPtr11 = &cStack00000018 + iStack00000004 * 0x400;
    for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr9;
      cPtr9 = cPtr9 + 4;
      cPtr11 = cPtr11 + 4;
    }
    iStack00000004 = iStack00000004 + 1;
    for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
      *cPtr11 = *cPtr9;
      cPtr9 = cPtr9 + 1;
      cPtr11 = cPtr11 + 1;
    }
  }
  if (iStack00000004 < 4) {
    iVal6 = 0;
  }
  else {
    iVal6 = iStack00000004 + -3;
  }
  if (iStack00000004 <= iVal6) {
    **(uint8_t **)(iVal1 + 0xc) = uVal3;
    return;
  }
  uPtr10 = (uint32_t *)(iVal1 + 0x10);
  iStack00000004 = iStack00000004 - iVal6;
  uPtr14 = &cStack00000018 + iVal6 * 0x400;
  do {
    Text_SetString(*uPtr10,uPtr14);
    uPtr14 = uPtr14 + 0x400;
    uPtr10 = uPtr10 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  **(uint8_t **)(iVal1 + 0xc) = uVal3;
  return;
}
