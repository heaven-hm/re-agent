/*
 * Project I.G.I. (2000) - decompiled function 00438390
 *
 * Name      : GunShotEffect_Init
 * Module    : weapon
 * Signature : void GunShotEffect_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShotEffect_Init(void)
{
  uint16_t uintValue1;
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  uintValue1 = TaskType_New(string_GunShotEffect_0053c1cc,0x20,rootType);
  _globalData_0057be78 = ((uint32_t)(((uint64_t)(globalData_0057be78_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  rootType = GameMaterial_GetImpactEvent(GunShotEffect_Impact);
  TaskType_SetHandler(_globalData_0057be78 & 0xffff,rootType);
  rootType = GameMaterial_GetParseEvent(GunShotEffect_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057be78) & 0xFFFFULL))),rootType);
  rootType = GameMaterial_GetSizeEvent(AIStationaryGun_GetDefSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057be78) & 0xFFFFULL))),rootType);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GUNSHOTEFFECT_0053c1b4), (int)(_globalData_0057be78 & 0xffff));
  globalData_0057be7c = Game_AddSprite((const char *)(uintptr_t)(string_concrete1_spr_0053c1a4));
  _globalData_0057be80 = Game_AddSprite((const char *)(uintptr_t)(string_concrete2_spr_0053c194));
  return;

}
