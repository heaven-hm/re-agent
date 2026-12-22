/*
 * Project I.G.I. (2000) - decompiled function 00413DF0
 *
 * Name      : WeaponType_Init
 * Module    : weapon
 * Signature : void WeaponType_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponType_Init(void)
{
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 0, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 1, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 2, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391ac))){(const void *)&(globalData_005391ac)}), 3, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 0, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 1, TaskEvent_Alloc(0));
  igi_store_subpiece8((void *)&((__typeof__((const void *)&(globalData_005391b0))){(const void *)&(globalData_005391b0)}), 2, TaskEvent_Alloc(0));
  Script_RegisterFunction(string_DefineWeaponType_005393bc,DefineWeaponType,0,0xffffffff);
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_GUN_005393ac), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_PISTOL_00539398), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_SHOTGUN_00539384), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_KNIFE_00539370), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_GRENADE_0053935c), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_BINOCULAR_00539344), (int)(5));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_MEDIPACK_00539330), (int)(6));
  Script_RegisterConstant((const char *)(uintptr_t)(string_WEAPONTYPE_PROXIMITYMINE_00539314), (int)(7));
  Script_RegisterConstant((const char *)(uintptr_t)(string_SIGHTDISPLAYTYPE_NONE_005392fc), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_SIGHTDISPLAYTYPE_CROSSHAIR_005392e0), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_NONE_005392c8), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_NORMAL_005392b0), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_CLIP_00539298), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_BARREL_00539280), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_SHELL_00539268), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_AMMODISPLAYTYPE_GRENADE_00539250), (int)(5));
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_0056e248));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_0056e248), (const char *)(uintptr_t)(string_WEAPONTYPE_00539240));
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_0056e238));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_0056e238), (const char *)(uintptr_t)(string_SIGHTDISPLAYTYPE_0053922c));
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_0056e218));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_0056e218), (const char *)(uintptr_t)(string_AMMODISPLAYTYPE_00539218));
  ParamEnum_Init((ParamEnum *)(uintptr_t)(&globalData_0056e228));
  ParamEnum_AddConstants((ParamEnum *)(uintptr_t)(&globalData_0056e228), (const char *)(uintptr_t)(string_WEAPON_ID_00539208));
  return;

}
