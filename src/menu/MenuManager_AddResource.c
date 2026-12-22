/*
 * Project I.G.I. (2000) - decompiled function 00417E20
 *
 * Name      : MenuManager_AddResource
 * Module    : menu
 * Signature : void MenuManager_AddResource(ResourceInfo * resourceInfo, MenuManager * menuManager)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_AddResource(ResourceInfo * resourceInfo, MenuManager * menuManager)
{
  int32_t * info = (int32_t *)igi_ptr((uintptr_t)(resourceInfo));
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  char * charPtr1;
  char charValue2;
  char * charPtr3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char charValue8;
  char * charPtr9;
  char * charPtr10;
  char * charPtr11;

  uintValue6 = 0xffffffff;
  charPtr3 = (char *)*info;
  charPtr9 = charPtr3;
  do {
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charValue8 = *charPtr9;
    charPtr9 = charPtr9 + 1;
  } while (charValue8 != '\0');
  charPtr9 = charPtr3 + (~uintValue6 - 4);
  charPtr10 = (char *)(uintptr_t)(int64_t)((minimap + 0x7e4 + *(int16_t *)(minimap + 0x2664) * 0x58));
  charPtr11 = (char *)(minimap + 0x1de4 + *(int16_t *)(minimap + 0x2668) * 0x44);
  charPtr1 = (char *)(minimap + 0x264 + *(int16_t *)(minimap + 0x2666) * 0x58);
  intValue4 = Crt_StringCompareInsensitive(charPtr9,&globalData_00539a48);
  if (intValue4 == 0) {
    charValue8 = '\0';
  }
  else {
    intValue4 = Crt_StringCompareInsensitive(charPtr9,&globalData_00539a44);
    if (intValue4 == 0) {
      charValue8 = '\x01';
    }
    else {
      intValue4 = Crt_StringCompareInsensitive(charPtr9,(char *)&globalPointer_globalData_00539a40);
      if (intValue4 == 0) {
        charValue8 = '\x02';
      }
      else {
        intValue4 = Crt_StringCompareInsensitive(charPtr9,&globalData_00539a3c);
        charValue8 = (intValue4 != 0) + '\x03';
      }
    }
  }
  uintValue6 = 0xffffffff;
  charPtr9 = charPtr3;
  do {
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charValue2 = *charPtr9;
    charPtr9 = charPtr9 + 1;
  } while (charValue2 != '\0');
  for (intValue4 = ~uintValue6 - 2;
      (((0 < intValue4 && (charValue2 = charPtr3[intValue4 + -1], charValue2 != '/')) && (charValue2 != ':')) &&
      (charValue2 != '\\')); intValue4 = intValue4 + -1) {
  }
  if (charValue8 == '\0') {
    uintValue6 = 0xffffffff;
    charPtr9 = (char *)(*info + intValue4);
    do {
      charPtr11 = charPtr9;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr11 = charPtr9 + 1;
      charValue8 = *charPtr9;
      charPtr9 = charPtr11;
    } while (charValue8 != '\0');
    uintValue6 = ~uintValue6;
    charPtr9 = charPtr11 + -uintValue6;
    charPtr11 = charPtr10;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr9;
      charPtr9 = charPtr9 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr11 = *charPtr9;
      charPtr9 = charPtr9 + 1;
      charPtr11 = charPtr11 + 1;
    }
    Sprite_Load(charPtr10 + 0x40,charPtr3);
    *(int16_t *)(minimap + 0x2664) = *(int16_t *)(minimap + 0x2664) + 1;
  }
  else {
    if (charValue8 == '\x01') {
      uintValue6 = 0xffffffff;
      charPtr9 = (char *)(*info + intValue4);
      do {
        charPtr10 = charPtr9;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charPtr10 = charPtr9 + 1;
        charValue8 = *charPtr9;
        charPtr9 = charPtr10;
      } while (charValue8 != '\0');
      uintValue6 = ~uintValue6;
      charPtr9 = charPtr10 + -uintValue6;
      charPtr10 = charPtr11;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *charPtr10 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr10 = charPtr10 + 1;
      }
      uintValue5 = Text_Load((const char *)(uintptr_t)(charPtr3));
      *(uint32_t *)(charPtr11 + 0x40) = uintValue5;
      *(int16_t *)(minimap + 0x2668) = *(int16_t *)(minimap + 0x2668) + 1;
      return;
    }
    if (charValue8 == '\x02') {
      uintValue6 = 0xffffffff;
      charPtr9 = (char *)(*info + intValue4);
      do {
        charPtr10 = charPtr9;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charPtr10 = charPtr9 + 1;
        charValue8 = *charPtr9;
        charPtr9 = charPtr10;
      } while (charValue8 != '\0');
      uintValue6 = ~uintValue6;
      charPtr9 = charPtr10 + -uintValue6;
      charPtr10 = charPtr1;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)charPtr10 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr10 = charPtr10 + 4;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *charPtr10 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr10 = charPtr10 + 1;
      }
      Sprite_Load(charPtr1 + 0x40,charPtr3);
      *(int16_t *)(minimap + 0x2666) = *(int16_t *)(minimap + 0x2666) + 1;
      return;
    }
  }
  return;

}
