/*
 * Project I.G.I. (2000) - decompiled function 00472D00
 *
 * Name      : Dragunov_Open
 * Module    : dragunov
 * Signature : uint32_t Dragunov_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

uint32_t Dragunov_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = Gun_GetType(0,0);
  uVal1 = TaskType_New(string_GunDRAGUNOV_005403f8,0x1b8,uVal1);
  _globalData_005be358 = ((uint32_t)(((uint64_t)(globalData_005be358_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Dragunov_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),2,Gun_Delete);
  uVal1 = Human_GetEvent0(Dragunov_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),uVal1);
  uVal1 = StatusScreen_GetEvent(Dragunov_Render);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponType_GetInitEvent2(Gun_ReadZoomArg);
  QTask_RemoveEventCallback(_globalData_005be358 & 0xffff,uVal1);
  uVal1 = WeaponType_GetSizeEvent2(RocketPod_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponConfig_GetEvent(Dragunov_Config);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be358) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_GUNDRAGUNOV_005403e0,_globalData_005be358 & 0xffff);
  globalData_005be360 = Game_AddSprite(string_snipersight_spr_005403d0);
  globalData_005be364 = Game_AddSprite(string_snipersight_x_spr_005403bc);
  globalData_005be35c = Game_AddSprite(string_snipersight_y_spr_005403a8);
  return;
}
