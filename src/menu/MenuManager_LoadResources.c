/*
 * Project I.G.I. (2000) - decompiled function 00417D50
 *
 * Name      : MenuManager_LoadResources
 * Module    : menu
 * Signature : void MenuManager_LoadResources(MenuManager * menuManager)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_LoadResources(MenuManager * menuManager)
{
  int32_t minimap = (int32_t)igi_guest_addr((const void *)(menuManager));
  char charValue1;
  char * charPtr2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char localVar_100 [256];

  uintValue4 = 0xffffffff;
  charPtr2 = (char *)(minimap + 0xd4);
  do {
    charPtr6 = charPtr2;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr6 = charPtr2 + 1;
    charValue1 = *charPtr2;
    charPtr2 = charPtr6;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr2 = charPtr6 + -uintValue4;
  charPtr6 = localVar_100;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr6 = *(uint32_t *)charPtr2;
    charPtr2 = charPtr2 + 4;
    charPtr6 = charPtr6 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr6 = *charPtr2;
    charPtr2 = charPtr2 + 1;
    charPtr6 = charPtr6 + 1;
  }
  charPtr2 = Crt_StringFindLastChar(localVar_100,0x2f);
  if (charPtr2 != (char *)0x0) {
    *charPtr2 = '\0';
  }
  MenuManager_FreeResources((MenuManager *)(uintptr_t)(minimap));
  Sound_LoadResource((const char *)(uintptr_t)(string_LOCAL_menusystem_sound_sounds_re_005399c8));
  *(uint8_t *)(minimap + 0x26bf) = 1;
  uintValue3 = Resource_Load((char *)(minimap + 0xd4),0);
  *(uint32_t *)(minimap + 0x1d4) = uintValue3;
  Resource_ForEach(localVar_100,MenuManager_AddResource,minimap);
  uintValue3 = Resource_Load(string_LOCAL_menusystem_missionsprites_00539a18,0);
  *(uint32_t *)(minimap + 0x1d8) = uintValue3;
  Resource_ForEach(localVar_100,MenuManager_AddResource,minimap);
  MenuManager_LoadLanguageRes((MenuManager *)(uintptr_t)(minimap), (const char *)(uintptr_t)(string_menusystem_res_00539a08));
  MenuManager_LoadLanguageRes((MenuManager *)(uintptr_t)(minimap), (const char *)(uintptr_t)(string_missions_res_005399f8));
  return;

}
