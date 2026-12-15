/*
 * Project I.G.I. (2000) - decompiled function 00415530
 *
 * Name      : Game_Init
 * Module    : core
 * Signature : void Game_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  AppMain_ParseCmdLineArgs(string_Level_00539688,LevelMission_Invoke4);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0057b1a2 = TaskType_New(&globalData_00539680,0x158,unsignedValue1);
  globalData_00539540 = QTask_UnableToAllocateEven(0);
  globalData_00539541 = QTask_UnableToAllocateEven(0);
  globalData_00539542 = QTask_UnableToAllocateEven(0);
  globalData_00539543 = QTask_UnableToAllocateEven(0);
  globalData_00539544 = QTask_UnableToAllocateEven(0);
  globalData_00539545 = QTask_UnableToAllocateEven(0);
  globalData_00539546 = QTask_UnableToAllocateEven(0);
  globalData_00539547 = QTask_UnableToAllocateEven(0);
  globalData_00539548 = QTask_UnableToAllocateEven(0);
  globalData_00539549 = QTask_UnableToAllocateEven(0);
  globalData_0053954a = QTask_UnableToAllocateEven(0);
  globalData_0053954b = QTask_UnableToAllocateEven(0);
  globalData_0053954c = QTask_UnableToAllocateEven(0);
  globalData_0053954d = QTask_UnableToAllocateEven(0);
  globalData_0053954e = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_0057b1a2,0,LevelStart);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057b1a2) & 0xFFFFULL))),1,Game_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057b1a2) & 0xFFFFULL))),2,LevelQuit);
  globalData_0057ba9c = QTaskList_New(0x200);
  globalData_0057baa0 = QTaskList_New(0x40);
  globalData_0057baa4 = QTaskList_New(0x100);
  globalData_0057baa8 = QTaskList_New(0x100);
  globalData_0057baac = QTaskList_New(0x10);
  globalData_0057bab0 = QTaskList_New(0x80);
  Vehicle_SetTaskList(globalData_0057baac);
  Script_RegisterConstant(string_GAME_FREQUENCY_00539670,0x1e);
  Script_RegisterRealConstant(string_WORLD_METER_00539664,&globalData_00539558);
  Script_RegisterRealConstant(string_MATH_PI_0053965c,&globalData_00539550);
  Script_RegisterFunction(string_Game_SetMission_0053964c,Game_SetMission,0,1);
  Script_RegisterFunction(string_Game_UpdateVolume_00539638,Game_UpdateVolume,0,0);
  Script_RegisterFunction(string_Game_DisablePlayerInput_00539620,Game_DisablePlayerInput,0,0);
  Script_RegisterFunction(string_Game_EnablePlayerInput_00539608,Game_EnablePlayerInput,0,0);
  Script_RegisterFunction(string_Game_SetMusicVolume_005395f4,Game_SetMusicVolume,0,1);
  Script_RegisterFunction(string_Game_SetSFXVolume_005395e0,Game_SetSFXVolume,0,1);
  Script_RegisterFunction(string_Game_EnableMusic_005395cc,Game_EnableMusic,0,0);
  Script_RegisterFunction(string_Game_DisableMusic_005395b8,Game_DisableMusic,0,0);
  Script_RegisterFunction(string_Game_CutsceneDelete_005395a4,Game_CutsceneDelete,0,1);
  HandiCamFilter_SetFont(string_LOCAL_computer_font1_fnt_00539588,0x75,0x14);
  HandiCamFilter_SetSprite(string_LOCAL_common_sprites_battery_spr_00539564,4,2);
  BandFilter_SetFont(string_LOCAL_computer_font1_fnt_00539588,0x3f666666,0x3e4ccccd,0xc2480000,0);
  return;
}
