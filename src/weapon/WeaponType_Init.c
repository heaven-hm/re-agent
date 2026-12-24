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
  *((uint8_t *)(g_mem + 0x005391ACu)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391ADu)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391AEu)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391AFu)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391B0u)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391B1u)) = (TaskEvent_Alloc(0));
  *((uint8_t *)(g_mem + 0x005391B2u)) = (TaskEvent_Alloc(0));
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
  ParamEnum_Init((ParamEnum *)(g_mem + 0x0056E248u));
  ParamEnum_AddConstants((ParamEnum *)(g_mem + 0x0056E248u), (const char *)(uintptr_t)(string_WEAPONTYPE_00539240));
  ParamEnum_Init((ParamEnum *)(g_mem + 0x0056E238u));
  ParamEnum_AddConstants((ParamEnum *)(g_mem + 0x0056E238u), (const char *)(uintptr_t)(string_SIGHTDISPLAYTYPE_0053922c));
  ParamEnum_Init((ParamEnum *)(g_mem + 0x0056E218u));
  ParamEnum_AddConstants((ParamEnum *)(g_mem + 0x0056E218u), (const char *)(uintptr_t)(string_AMMODISPLAYTYPE_00539218));
  ParamEnum_Init((ParamEnum *)(g_mem + 0x0056E228u));
  ParamEnum_AddConstants((ParamEnum *)(g_mem + 0x0056E228u), (const char *)(uintptr_t)(string_WEAPON_ID_00539208));
  return;

}
