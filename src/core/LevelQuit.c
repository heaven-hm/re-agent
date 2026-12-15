/*
 * Project I.G.I. (2000) - decompiled function 00416550
 *
 * Name      : LevelQuit
 * Module    : core
 * Signature : void LevelQuit(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelQuit(void)
{
  char characterValue1;
  int32_t integerValue2;

  characterValue1 = Mem_GetMode();
  if (characterValue1 == '\0') {
    Mem_SetDefaultMode();
  }
  Sound_StopAll();
  Qtask_Update();
  TaskRef_Remove(*(uint32_t *)(globalData_0057babc + 0x54));
  if (*(int32_t *)(globalData_0057babc + 0x48) != 0) {
    QTask_FindType(*(int32_t *)(globalData_0057babc + 0x48));
  }
  QTask_FindType(*(uint32_t *)(globalData_0057babc + 0x44));
  Game_FreeSprites();
  Resource_Flush(*(uint32_t *)(globalData_0057babc + 0xe8));
  Game_FreeTextures();
  Resource_Flush(*(uint32_t *)(globalData_0057babc + 0xec));
  ComputerRes_Free();
  StatusMessages_Free();
  integerValue2 = Model_GetDeinitMethod();
  if ((&globalData_00a94e84)[integerValue2] != 0) {
    integerValue2 = Model_GetDeinitMethod();
    (*(CodePointer *)(&globalData_00a94e84)[integerValue2])(0);
  }
  Level_FreeModels();
  SoundFree(string_MISSION_sounds_00539728);
  SoundFree(string_LOCAL_common_sounds_00539738);
  BoneObj_FreeAll();
  ModelFile_Free(*(uint32_t *)(globalData_0057babc + 0x24));
  World_Free(*(uint32_t *)(globalData_0057babc + 0x20));
  Debug_Log(0);
  Alias_Remove(string_MISSION_00539770);
  globalData_0057babc = 0;
  return;
}
