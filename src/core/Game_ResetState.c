/*
 * Project I.G.I. (2000) - decompiled function 00416D90
 *
 * Name      : Game_ResetState
 * Module    : core
 * Signature : uint32_t Game_ResetState(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_ResetState(void)
{
  int32_t iVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;

  Random_Init(globalData_0057babc + 0x2c);
  Random_Init(globalData_0057babc + 0x38);
  Random_Seed(globalData_0057babc + 0x2c,0x19111911);
  Random_Seed(globalData_0057babc + 0x38,0x19111911);
  *(uint8_t *)(globalData_0057babc + 0xe0) = 0;
  *(uint8_t *)(globalData_0057babc + 0xe1) = 0;
  iVal2 = 0xc0;
  do {
    iVal1 = iVal2 + 4;
    *(uint32_t *)(iVal2 + globalData_0057babc) = 0;
    iVal2 = iVal1;
  } while (iVal1 < 0xd0);
  iVal2 = 0xd0;
  do {
    iVal1 = iVal2 + 4;
    *(uint32_t *)(iVal2 + globalData_0057babc) = 0;
    iVal2 = iVal1;
  } while (iVal1 < 0xe0);
  iVal2 = Task_FindById(0);
  if (*(int32_t *)(globalData_0057babc + 0xc0) != 0) {
    TaskRef_Remove(*(int32_t *)(globalData_0057babc + 0xc0));
    *(uint32_t *)(globalData_0057babc + 0xc0) = 0;
  }
  if (iVal2 != 0) {
    uVal3 = TaskRef_Add(iVal2);
    *(uint32_t *)(globalData_0057babc + 0xc0) = uVal3;
  }
  uVal3 = **(uint32_t **)(globalData_0057babc + 0x54);
  *(uint32_t *)(globalData_0057babc + 0x58) = 0;
  uVal3 = HumanCamera_New(uVal3,globalData_0057babc + 0x60);
  *(uint32_t *)(globalData_0057babc + 0x5c) = uVal3;
  if (iVal2 != 0) {
    HumanCamera_SetHuman(*(uint32_t *)(globalData_0057babc + 0x5c),iVal2);
  }
  fVal4 = (long double)Profile_GetMusicVolume();
  fVal4 = (long double)Profile_GetMusicVolume((float)fVal4);
  Music_SetVolume((float)fVal4);
  fVal4 = (long double)Profile_GetSfxVolume();
  Music_SetSfxVolume((float)fVal4);
  iVal2 = AppContext_GetTerrainLightmapsUsed();
  if (iVal2 == 0) {
    uVal3 = Level_GetStatic();
    Game_DeleteTasksOfType(uVal3);
  }
  return;
}
