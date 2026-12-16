/*
 * Project I.G.I. (2000) - decompiled function 00416D90
 *
 * Name      : Game_ResetState
 * Module    : core
 * Signature : void Game_ResetState(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_ResetState(void)
{
  int32_t intValue1;
  int32_t byId;
  uint32_t uintValue3;
  long double musicVolume;

  Random_Init((Random *)(uintptr_t)(globalData_0057babc + 0x2c));
  Random_Init((Random *)(uintptr_t)(globalData_0057babc + 0x38));
  Random_Seed((Random *)(uintptr_t)(globalData_0057babc + 0x2c), (unsigned int)(0x19111911));
  Random_Seed((Random *)(uintptr_t)(globalData_0057babc + 0x38), (unsigned int)(0x19111911));
  *(uint8_t *)(globalData_0057babc + 0xe0) = 0;
  *(uint8_t *)(globalData_0057babc + 0xe1) = 0;
  byId = 0xc0;
  do {
    intValue1 = byId + 4;
    *(uint32_t *)(byId + globalData_0057babc) = 0;
    byId = intValue1;
  } while (intValue1 < 0xd0);
  byId = 0xd0;
  do {
    intValue1 = byId + 4;
    *(uint32_t *)(byId + globalData_0057babc) = 0;
    byId = intValue1;
  } while (intValue1 < 0xe0);
  byId = Task_FindById((int)(0));
  if (*(int32_t *)(globalData_0057babc + 0xc0) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*(int32_t *)(globalData_0057babc + 0xc0)));
    *(uint32_t *)(globalData_0057babc + 0xc0) = 0;
  }
  if (byId != 0) {
    uintValue3 = TaskRef_Add((Task *)(uintptr_t)(byId));
    *(uint32_t *)(globalData_0057babc + 0xc0) = uintValue3;
  }
  uintValue3 = **(uint32_t **)(globalData_0057babc + 0x54);
  *(uint32_t *)(globalData_0057babc + 0x58) = 0;
  uintValue3 = HumanCamera_New((void *)(uintptr_t)(uintValue3), (void *)(uintptr_t)(globalData_0057babc + 0x60));
  *(uint32_t *)(globalData_0057babc + 0x5c) = uintValue3;
  if (byId != 0) {
    HumanCamera_SetHuman((HumanCamera *)(uintptr_t)(*(uint32_t *)(globalData_0057babc + 0x5c)), (Task *)(uintptr_t)(byId));
  }
  musicVolume = (long double)Profile_GetMusicVolume();
  musicVolume = (long double)Profile_GetMusicVolume();
  Music_SetVolume((float)((float)((float)musicVolume)), (float)((float)0));
  musicVolume = (long double)Profile_GetSfxVolume();
  Music_SetSfxVolume((float)((float)musicVolume));
  byId = AppContext_GetTerrainLightmapsUsed();
  if (byId == 0) {
    uintValue3 = Level_GetStatic();
    Game_DeleteTasksOfType((Task *)(uintptr_t)(uintValue3));
  }
  return;

}
