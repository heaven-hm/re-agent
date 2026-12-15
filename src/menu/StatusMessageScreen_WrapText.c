/*
 * Project I.G.I. (2000) - decompiled function 00485DB0
 *
 * Name      : StatusMessageScreen_WrapText
 * Module    : menu
 * Signature : void StatusMessageScreen_WrapText(void)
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

void StatusMessageScreen_WrapText(void)
{
  int32_t integerValue1;
  char characterValue2;
  uint8_t unsignedValue3;
  bool byteValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  char *codePointer9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  char *codePointer12;
  char *codePointer13;
  uint8_t *unsignedPointer14;
  char characterValue15;
  int32_t iStack00000004;
  uint32_t *puStack00000008;
  char *pcStack0000000c;
  char cStack00000018;
  int32_t inputRegister;
  int32_t inputRegister;
  float inputRegister;

  Unresolved_004A54A0();
  unsignedValue5 = StatusMessageScreen_GetFont(inputRegister,inputRegister);
  codePointer11 = (char *)0x0;
  pcStack0000000c = (char *)0x3;
  iStack00000004 = 0;
  integerValue1 = inputRegister + 0x20 + inputRegister * 0x102c;
  codePointer9 = (char *)(integerValue1 + 0x2c);
  unsignedValue3 = **(uint8_t **)(integerValue1 + 0xc);
  **(uint8_t **)(integerValue1 + 0xc) = 0;
  puStack00000008 = (uint32_t *)(integerValue1 + 0x10);
  do {
    Text_SetString(*puStack00000008,&globalData_00567c74);
    puStack00000008 = puStack00000008 + 1;
    pcStack0000000c = (char *)((int32_t)pcStack0000000c + -1);
  } while (pcStack0000000c != (char *)0x0);
  characterValue15 = *codePointer9;
  codePointer12 = codePointer9;
  if (characterValue15 != '\0') {
    pcStack0000000c = &cStack00000018;
    do {
      if (8 < iStack00000004) break;
      *codePointer9 = '\0';
      integerValue6 = Sprite_StringWidth(unsignedValue5,codePointer12);
      if ((inputRegister <= (float)integerValue6) || (characterValue15 == '\n')) {
        byteValue4 = true;
      }
      else {
        byteValue4 = false;
      }
      *codePointer9 = characterValue15;
      if (byteValue4) {
        if (codePointer11 == (char *)0x0) {
          codePointer11 = codePointer9 + -1;
        }
        characterValue15 = *codePointer11;
        unsignedValue7 = 0xffffffff;
        *codePointer11 = '\0';
        do {
          codePointer13 = codePointer12;
          if (unsignedValue7 == 0) break;
          unsignedValue7 = unsignedValue7 - 1;
          codePointer13 = codePointer12 + 1;
          characterValue2 = *codePointer12;
          codePointer12 = codePointer13;
        } while (characterValue2 != '\0');
        unsignedValue7 = ~unsignedValue7;
        codePointer12 = codePointer13 + -unsignedValue7;
        codePointer13 = pcStack0000000c;
        for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
          *(uint32_t *)codePointer13 = *(uint32_t *)codePointer12;
          codePointer12 = codePointer12 + 4;
          codePointer13 = codePointer13 + 4;
        }
        iStack00000004 = iStack00000004 + 1;
        for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
          *codePointer13 = *codePointer12;
          codePointer12 = codePointer12 + 1;
          codePointer13 = codePointer13 + 1;
        }
        pcStack0000000c = pcStack0000000c + 0x400;
        *codePointer11 = characterValue15;
        codePointer12 = codePointer11 + 1;
      }
      if (*codePointer9 == ' ') {
        codePointer11 = codePointer9;
      }
      characterValue15 = codePointer9[1];
      codePointer9 = codePointer9 + 1;
    } while (characterValue15 != '\0');
  }
  if (codePointer9 != codePointer12) {
    unsignedValue7 = 0xffffffff;
    do {
      codePointer9 = codePointer12;
      if (unsignedValue7 == 0) break;
      unsignedValue7 = unsignedValue7 - 1;
      codePointer9 = codePointer12 + 1;
      characterValue15 = *codePointer12;
      codePointer12 = codePointer9;
    } while (characterValue15 != '\0');
    unsignedValue7 = ~unsignedValue7;
    codePointer9 = codePointer9 + -unsignedValue7;
    codePointer11 = &cStack00000018 + iStack00000004 * 0x400;
    for (unsignedValue8 = unsignedValue7 >> 2; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer9;
      codePointer9 = codePointer9 + 4;
      codePointer11 = codePointer11 + 4;
    }
    iStack00000004 = iStack00000004 + 1;
    for (unsignedValue7 = unsignedValue7 & 3; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *codePointer11 = *codePointer9;
      codePointer9 = codePointer9 + 1;
      codePointer11 = codePointer11 + 1;
    }
  }
  if (iStack00000004 < 4) {
    integerValue6 = 0;
  }
  else {
    integerValue6 = iStack00000004 + -3;
  }
  if (iStack00000004 <= integerValue6) {
    **(uint8_t **)(integerValue1 + 0xc) = unsignedValue3;
    return;
  }
  unsignedPointer10 = (uint32_t *)(integerValue1 + 0x10);
  iStack00000004 = iStack00000004 - integerValue6;
  unsignedPointer14 = &cStack00000018 + integerValue6 * 0x400;
  do {
    Text_SetString(*unsignedPointer10,unsignedPointer14);
    unsignedPointer14 = unsignedPointer14 + 0x400;
    unsignedPointer10 = unsignedPointer10 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  **(uint8_t **)(integerValue1 + 0xc) = unsignedValue3;
  return;
}
