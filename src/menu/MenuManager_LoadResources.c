/*
 * Project I.G.I. (2000) - decompiled function 00417D50
 *
 * Name      : MenuManager_LoadResources
 * Module    : menu
 * Signature : uint32_t MenuManager_LoadResources(int32_t arg1)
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

uint32_t MenuManager_LoadResources(int32_t arg1)
{
  char cVal1;
  char * cPtr2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  char local_100 [256];

  uVal4 = 0xffffffff;
  cPtr2 = (char *)(arg1 + 0xd4);
  do {
    cPtr6 = cPtr2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = cPtr2 + 1;
    cVal1 = *cPtr2;
    cPtr2 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr2 = cPtr6 + -uVal4;
  cPtr6 = local_100;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr2;
    cPtr2 = cPtr2 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr6 = *cPtr2;
    cPtr2 = cPtr2 + 1;
    cPtr6 = cPtr6 + 1;
  }
  cPtr2 = Unresolved_004A54D0(local_100,0x2f);
  if (cPtr2 != (char *)0x0) {
    *cPtr2 = '\0';
  }
  MenuManager_FreeResources(arg1);
  Sound_LoadResource(string_LOCAL_menusystem_sound_sounds_re_005399c8);
  *(uint8_t *)(arg1 + 0x26bf) = 1;
  uVal3 = Resource_Load((char *)(arg1 + 0xd4),0);
  *(uint32_t *)(arg1 + 0x1d4) = uVal3;
  Resource_ForEach(local_100,LevelMission_Invoke6,arg1);
  uVal3 = Resource_Load(string_LOCAL_menusystem_missionsprites_00539a18,0);
  *(uint32_t *)(arg1 + 0x1d8) = uVal3;
  Resource_ForEach(local_100,LevelMission_Invoke6,arg1);
  MenuManager_LoadLanguageRes(arg1,string_menusystem_res_00539a08);
  MenuManager_LoadLanguageRes(arg1,string_missions_res_005399f8);
  return;
}
