/*
 * Project I.G.I. (2000) - decompiled function 00485DB0
 *
 * Name      : StatusMessageScreen_WrapText
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_WrapText(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_WrapText(void)
{
  int32_t entryOffset;
  char charValue2;
  uint8_t uintValue3;
  bool byteValue4;
  uint32_t font;
  int32_t intValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  char * charPtr9;
  uint32_t * uintPtr10;
  char * entryOffset2;
  char * charPtr12;
  char * charPtr13;
  uint8_t * entryOffset3;
  char charValue15;
  int32_t iStack00000004;
  uint32_t * puStack00000008;
  char * pcStack0000000c;
  char cStack00000018;
  int32_t inStack0000281c;
  int32_t inStack00002820;
  float inStack00002824;

  Unresolved_004A54A0();
  font = StatusMessageScreen_GetFont((StatusMessageScreen *)(uintptr_t)(inStack0000281c), (int)(inStack00002820));
  entryOffset2 = (char *)0x0;
  pcStack0000000c = (char *)0x3;
  iStack00000004 = 0;
  entryOffset = inStack0000281c + 0x20 + inStack00002820 * 0x102c;
  charPtr9 = (char *)(entryOffset + 0x2c);
  uintValue3 = **(uint8_t **)(entryOffset + 0xc);
  **(uint8_t **)(entryOffset + 0xc) = 0;
  puStack00000008 = (uint32_t *)(entryOffset + 0x10);
  do {
    Text_SetString((Text *)(uintptr_t)(*puStack00000008), (const char *)(uintptr_t)(&globalData_00567c74));
    puStack00000008 = puStack00000008 + 1;
    pcStack0000000c = (char *)((int32_t)pcStack0000000c + -1);
  } while (pcStack0000000c != (char *)0x0);
  charValue15 = *charPtr9;
  charPtr12 = charPtr9;
  if (charValue15 != '\0') {
    pcStack0000000c = &cStack00000018;
    do {
      if (8 < iStack00000004) break;
      *charPtr9 = '\0';
      intValue6 = Sprite_StringWidth((Sprite *)(uintptr_t)(font), (const char *)(uintptr_t)(charPtr12));
      if ((inStack00002824 <= (float)intValue6) || (charValue15 == '\n')) {
        byteValue4 = true;
      }
      else {
        byteValue4 = false;
      }
      *charPtr9 = charValue15;
      if (byteValue4) {
        if (entryOffset2 == (char *)0x0) {
          entryOffset2 = charPtr9 + -1;
        }
        charValue15 = *entryOffset2;
        uintValue7 = 0xffffffff;
        *entryOffset2 = '\0';
        do {
          charPtr13 = charPtr12;
          if (uintValue7 == 0) break;
          uintValue7 = uintValue7 - 1;
          charPtr13 = charPtr12 + 1;
          charValue2 = *charPtr12;
          charPtr12 = charPtr13;
        } while (charValue2 != '\0');
        uintValue7 = ~uintValue7;
        charPtr12 = charPtr13 + -uintValue7;
        charPtr13 = pcStack0000000c;
        for (uintValue8 = uintValue7 >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
          *(uint32_t *)charPtr13 = *(uint32_t *)charPtr12;
          charPtr12 = charPtr12 + 4;
          charPtr13 = charPtr13 + 4;
        }
        iStack00000004 = iStack00000004 + 1;
        for (uintValue7 = uintValue7 & 3; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
          *charPtr13 = *charPtr12;
          charPtr12 = charPtr12 + 1;
          charPtr13 = charPtr13 + 1;
        }
        pcStack0000000c = pcStack0000000c + 0x400;
        *entryOffset2 = charValue15;
        charPtr12 = entryOffset2 + 1;
      }
      if (*charPtr9 == ' ') {
        entryOffset2 = charPtr9;
      }
      charValue15 = charPtr9[1];
      charPtr9 = charPtr9 + 1;
    } while (charValue15 != '\0');
  }
  if (charPtr9 != charPtr12) {
    uintValue7 = 0xffffffff;
    do {
      charPtr9 = charPtr12;
      if (uintValue7 == 0) break;
      uintValue7 = uintValue7 - 1;
      charPtr9 = charPtr12 + 1;
      charValue15 = *charPtr12;
      charPtr12 = charPtr9;
    } while (charValue15 != '\0');
    uintValue7 = ~uintValue7;
    charPtr9 = charPtr9 + -uintValue7;
    entryOffset2 = &cStack00000018 + iStack00000004 * 0x400;
    for (uintValue8 = uintValue7 >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
      *(uint32_t *)entryOffset2 = *(uint32_t *)charPtr9;
      charPtr9 = charPtr9 + 4;
      entryOffset2 = entryOffset2 + 4;
    }
    iStack00000004 = iStack00000004 + 1;
    for (uintValue7 = uintValue7 & 3; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *entryOffset2 = *charPtr9;
      charPtr9 = charPtr9 + 1;
      entryOffset2 = entryOffset2 + 1;
    }
  }
  if (iStack00000004 < 4) {
    intValue6 = 0;
  }
  else {
    intValue6 = iStack00000004 + -3;
  }
  if (iStack00000004 <= intValue6) {
    **(uint8_t **)(entryOffset + 0xc) = uintValue3;
    return 0;
  }
  uintPtr10 = (uint32_t *)(entryOffset + 0x10);
  iStack00000004 = iStack00000004 - intValue6;
  entryOffset3 = &cStack00000018 + intValue6 * 0x400;
  do {
    Text_SetString((Text *)(uintptr_t)(*uintPtr10), (const char *)(uintptr_t)(entryOffset3));
    entryOffset3 = entryOffset3 + 0x400;
    uintPtr10 = uintPtr10 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  **(uint8_t **)(entryOffset + 0xc) = uintValue3;
  return 0;
}
