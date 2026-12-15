/*
 * Project I.G.I. (2000) - decompiled function 00438390
 *
 * Name      : GunShotEffect_Init
 * Module    : weapon
 * Signature : uint32_t GunShotEffect_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShotEffect_Init(void)
{
  uint16_t uVal1;
  uint32_t uVal2;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  uVal2 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_GunShotEffect_0053c1cc,0x20,uVal2);
  _globalData_0057be78 = ((uint32_t)(((uint64_t)(globalData_0057be78_2) << 16) | ((uint64_t)(uVal1) & 0xFFFFULL)));
  uVal2 = GameMaterial_GetImpactEvent(GunShotEffect_Impact);
  QTask_RemoveEventCallback(_globalData_0057be78 & 0xffff,uVal2);
  uVal2 = GameMaterial_GetParseEvent(GunShotEffect_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057be78) & 0xFFFFULL))),uVal2);
  uVal2 = GameMaterial_GetSizeEvent(AIStationaryGun_GetDefSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057be78) & 0xFFFFULL))),uVal2);
  Script_RegisterConstant(string_TASKTYPE_GUNSHOTEFFECT_0053c1b4,_globalData_0057be78 & 0xffff);
  globalData_0057be7c = Game_AddSprite(string_concrete1_spr_0053c1a4);
  _globalData_0057be80 = Game_AddSprite(string_concrete2_spr_0053c194);
  return;
}
