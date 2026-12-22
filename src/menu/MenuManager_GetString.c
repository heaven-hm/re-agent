/*
 * Project I.G.I. (2000) - decompiled function 00418EA0
 *
 * Name      : MenuManager_GetString
 * Module    : menu
 * Signature : const char * MenuManager_GetString(MenuManager * menuManager, const char * text)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

const char * MenuManager_GetString(MenuManager * menuManager, const char * text)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  char charValue1;
  uint32_t languageName;
  int32_t find;
  char * charPtr4;
  char * alloc;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char * charPtr8;
  char localVar_100 [256];

  languageName = Config_GetLanguageName(*(uint32_t *)(uintptr_t)(int64_t)((minimap + 0x27e4)));
  Game_DataSymbolLoad(localVar_100,string_LOCAL_s_s_00539ad0,languageName,name);
  find = Resource_Find(localVar_100);
  if (find != 0) {
    charPtr4 = (char *)Resource_Load(localVar_100,0);
    return (const char *)(charPtr4);
  }
  for (charPtr4 = *(char **)(minimap + 0x260); charPtr4 != (char *)0x0;
      charPtr4 = *(char **)(charPtr4 + 0x84)) {
    find = Crt_StringCompareInsensitive(localVar_100,charPtr4);
    if (find == 0) {
      return (const char *)(charPtr4 + 0x40);
    }
  }
  Mem_PushMode(1);
  alloc = (char *)Mem_Alloc(0x88,4);
  Game_DataSymbolLoad(alloc + 0x40,string_RM_s_00539ac8,name);
  uintValue6 = 0xffffffff;
  charPtr4 = localVar_100;
  do {
    charPtr8 = charPtr4;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr8 = charPtr4 + 1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr8;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  charPtr4 = charPtr8 + -uintValue6;
  charPtr8 = alloc;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr4;
    charPtr4 = charPtr4 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr8 = *charPtr4;
    charPtr4 = charPtr4 + 1;
    charPtr8 = charPtr8 + 1;
  }
  Mem_PopMode();
  *(uint32_t *)(alloc + 0x84) = *(uint32_t *)(minimap + 0x260);
  *(char **)(minimap + 0x260) = alloc;
  return (const char *)(alloc + 0x40);

}
