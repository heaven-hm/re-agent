/*
 * Project I.G.I. (2000) - decompiled function 00417FF0
 *
 * Name      : MenuManager_LoadLanguageRes
 * Module    : menu
 * Signature : void MenuManager_LoadLanguageRes(MenuManager * menuManager, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_LoadLanguageRes(MenuManager * menuManager, const char * text)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t file = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t languageCount;
  uint32_t languageName;
  int32_t intValue3;
  uint8_t localVar_100 [256];

  intValue3 = 0;
  languageCount = Config_GetLanguageCount();
  if (0 < languageCount) {
    do {
      languageName = Config_GetLanguageName(intValue3);
      Game_DataSymbolLoad(localVar_100,string_LOCAL_language_s_s_00539a4c,languageName,file);
      languageName = Resource_Load(localVar_100,0);
      *((uint32_t *)igi_ptr((uintptr_t)((minimap + 0x1dc + *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x25c)))) * 4)))) = languageName;
      intValue3 = intValue3 + 1;
      *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x25c)))) = *((int32_t *)igi_ptr((uintptr_t)((minimap + 0x25c)))) + 1;
      languageCount = Config_GetLanguageCount();
    } while (intValue3 < languageCount);
  }
  return;

}
