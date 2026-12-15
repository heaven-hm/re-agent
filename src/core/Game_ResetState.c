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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_ResetState(void)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  long double floatValue4;

  Random_Init(globalData_0057babc + 0x2c);
  Random_Init(globalData_0057babc + 0x38);
  Random_Seed(globalData_0057babc + 0x2c,0x19111911);
  Random_Seed(globalData_0057babc + 0x38,0x19111911);
  *(uint8_t *)(globalData_0057babc + 0xe0) = 0;
  *(uint8_t *)(globalData_0057babc + 0xe1) = 0;
  integerValue2 = 0xc0;
  do {
    integerValue1 = integerValue2 + 4;
    *(uint32_t *)(integerValue2 + globalData_0057babc) = 0;
    integerValue2 = integerValue1;
  } while (integerValue1 < 0xd0);
  integerValue2 = 0xd0;
  do {
    integerValue1 = integerValue2 + 4;
    *(uint32_t *)(integerValue2 + globalData_0057babc) = 0;
    integerValue2 = integerValue1;
  } while (integerValue1 < 0xe0);
  integerValue2 = Task_FindById(0);
  if (*(int32_t *)(globalData_0057babc + 0xc0) != 0) {
    Qtask_UpdateList(*(int32_t *)(globalData_0057babc + 0xc0));
    *(uint32_t *)(globalData_0057babc + 0xc0) = 0;
  }
  if (integerValue2 != 0) {
    unsignedValue3 = TaskRef_Add(integerValue2);
    *(uint32_t *)(globalData_0057babc + 0xc0) = unsignedValue3;
  }
  unsignedValue3 = **(uint32_t **)(globalData_0057babc + 0x54);
  *(uint32_t *)(globalData_0057babc + 0x58) = 0;
  unsignedValue3 = HumanCamera_New(unsignedValue3,globalData_0057babc + 0x60);
  *(uint32_t *)(globalData_0057babc + 0x5c) = unsignedValue3;
  if (integerValue2 != 0) {
    HumanCamera_SetHuman(*(uint32_t *)(globalData_0057babc + 0x5c),integerValue2);
  }
  floatValue4 = (long double)Profile_GetMusicVolume();
  floatValue4 = (long double)Profile_GetMusicVolume((float)floatValue4);
  Music_SetVolume((float)floatValue4);
  floatValue4 = (long double)Profile_GetSfxVolume();
  Music_SetSfxVolume((float)floatValue4);
  integerValue2 = AppContext_GetTerrainLightmapsUsed();
  if (integerValue2 == 0) {
    unsignedValue3 = Script_EvaluateCondition();
    Game_DeleteTasksOfType(unsignedValue3);
  }
  return;
}
