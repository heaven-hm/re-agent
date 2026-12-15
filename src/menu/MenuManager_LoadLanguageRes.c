/*
 * Project I.G.I. (2000) - decompiled function 00417FF0
 *
 * Name      : MenuManager_LoadLanguageRes
 * Module    : menu
 * Signature : void MenuManager_LoadLanguageRes(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_LoadLanguageRes(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint8_t localValue_100 [256];

  integerValue3 = 0;
  integerValue1 = Config_GetLanguageCount();
  if (0 < integerValue1) {
    do {
      unsignedValue2 = Config_GetLanguageName(integerValue3);
      Game_DataSymbolLoad(localValue_100,string_LOCAL_language_s_s_00539a4c,unsignedValue2,parameter2);
      unsignedValue2 = Resource_Load(localValue_100,0);
      *(uint32_t *)(parameter1 + 0x1dc + *(int32_t *)(parameter1 + 0x25c) * 4) = unsignedValue2;
      integerValue3 = integerValue3 + 1;
      *(int32_t *)(parameter1 + 0x25c) = *(int32_t *)(parameter1 + 0x25c) + 1;
      integerValue1 = Config_GetLanguageCount();
    } while (integerValue3 < integerValue1);
  }
  return;
}
