/*
 * Project I.G.I. (2000) - decompiled function 00417D50
 *
 * Name      : MenuManager_LoadResources
 * Module    : menu
 * Signature : void MenuManager_LoadResources(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuManager_LoadResources(int32_t parameter1)
{
  char characterValue1;
  char *codePointer2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char localValue_100 [256];

  unsignedValue4 = 0xffffffff;
  codePointer2 = (char *)(parameter1 + 0xd4);
  do {
    codePointer6 = codePointer2;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = codePointer2 + 1;
    characterValue1 = *codePointer2;
    codePointer2 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer2 = codePointer6 + -unsignedValue4;
  codePointer6 = localValue_100;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer2;
    codePointer2 = codePointer2 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer6 = *codePointer2;
    codePointer2 = codePointer2 + 1;
    codePointer6 = codePointer6 + 1;
  }
  codePointer2 = Unresolved_004A54D0(localValue_100,0x2f);
  if (codePointer2 != (char *)0x0) {
    *codePointer2 = '\0';
  }
  MenuManager_FreeResources(parameter1);
  Sound_LoadResource(string_LOCAL_menusystem_sound_sounds_re_005399c8);
  *(uint8_t *)(parameter1 + 0x26bf) = 1;
  unsignedValue3 = Resource_Load((char *)(parameter1 + 0xd4),0);
  *(uint32_t *)(parameter1 + 0x1d4) = unsignedValue3;
  Resource_ForEach(localValue_100,LevelMission_Invoke6,parameter1);
  unsignedValue3 = Resource_Load(string_LOCAL_menusystem_missionsprites_00539a18,0);
  *(uint32_t *)(parameter1 + 0x1d8) = unsignedValue3;
  Resource_ForEach(localValue_100,LevelMission_Invoke6,parameter1);
  MenuManager_LoadLanguageRes(parameter1,string_menusystem_res_00539a08);
  MenuManager_LoadLanguageRes(parameter1,string_missions_res_005399f8);
  return;
}
