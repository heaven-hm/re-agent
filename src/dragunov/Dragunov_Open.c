/*
 * Project I.G.I. (2000) - decompiled function 00472D00
 *
 * Name      : Dragunov_Open
 * Module    : dragunov
 * Signature : void Dragunov_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

void Dragunov_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = Gun_GetType(0,0);
  type = TaskType_New(string_GunDRAGUNOV_005403f8,0x1b8,type);
  _globalData_005be358 = ((uint32_t)(((uint64_t)(globalData_005be358_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Dragunov_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),2,Gun_Delete);
  type = Human_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),type);
  type = StatusScreen_GetEvent(Dragunov_Render);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),type);
  type = WeaponType_GetInitEvent2(Gun_ReadZoomArg);
  TaskType_SetHandler(_globalData_005be358 & 0xffff,type);
  type = WeaponType_GetSizeEvent2(RocketPod_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),type);
  type = WeaponConfig_GetEvent(Dragunov_Config);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNDRAGUNOV_005403e0), (int)(_globalData_005be358 & 0xffff));
  globalData_005be360 = Game_AddSprite((const char *)(uintptr_t)(string_snipersight_spr_005403d0));
  globalData_005be364 = Game_AddSprite((const char *)(uintptr_t)(string_snipersight_x_spr_005403bc));
  globalData_005be35c = Game_AddSprite((const char *)(uintptr_t)(string_snipersight_y_spr_005403a8));
  return;

}
