/*
 * Project I.G.I. (2000) - decompiled function 00413DF0
 *
 * Name      : WeaponType_Init
 * Module    : weapon
 * Signature : uint32_t WeaponType_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponType_Init(void)
{
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 0, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 1, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 2, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 3, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 0, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 1, QTask_UnableToAllocateEven(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 2, QTask_UnableToAllocateEven(0));
  Script_RegisterFunction(string_DefineWeaponType_005393bc,DefineWeaponType,0,0xffffffff);
  Script_RegisterConstant(string_WEAPONTYPE_GUN_005393ac,0);
  Script_RegisterConstant(string_WEAPONTYPE_PISTOL_00539398,1);
  Script_RegisterConstant(string_WEAPONTYPE_SHOTGUN_00539384,2);
  Script_RegisterConstant(string_WEAPONTYPE_KNIFE_00539370,3);
  Script_RegisterConstant(string_WEAPONTYPE_GRENADE_0053935c,4);
  Script_RegisterConstant(string_WEAPONTYPE_BINOCULAR_00539344,5);
  Script_RegisterConstant(string_WEAPONTYPE_MEDIPACK_00539330,6);
  Script_RegisterConstant(string_WEAPONTYPE_PROXIMITYMINE_00539314,7);
  Script_RegisterConstant(string_SIGHTDISPLAYTYPE_NONE_005392fc,0);
  Script_RegisterConstant(string_SIGHTDISPLAYTYPE_CROSSHAIR_005392e0,1);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_NONE_005392c8,0);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_NORMAL_005392b0,1);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_CLIP_00539298,2);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_BARREL_00539280,3);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_SHELL_00539268,4);
  Script_RegisterConstant(string_AMMODISPLAYTYPE_GRENADE_00539250,5);
  ParamEnum_Init(&globalData_0056e248);
  ParamEnum_AddConstants(&globalData_0056e248,string_WEAPONTYPE_00539240);
  ParamEnum_Init(&globalData_0056e238);
  ParamEnum_AddConstants(&globalData_0056e238,string_SIGHTDISPLAYTYPE_0053922c);
  ParamEnum_Init(&globalData_0056e218);
  ParamEnum_AddConstants(&globalData_0056e218,string_AMMODISPLAYTYPE_00539218);
  ParamEnum_Init(&globalData_0056e228);
  ParamEnum_AddConstants(&globalData_0056e228,string_WEAPON_ID_00539208);
  return;
}
