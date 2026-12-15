/*
 * Project I.G.I. (2000) - decompiled function 00477E30
 *
 * Name      : Gun_Open
 * Module    : weapon
 * Signature : void Gun_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.972, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1b0 [260];
  uint8_t localValue_ac [32];
  uint8_t localValue_8c [140];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  globalData_005be3c6 = TaskType_New(&globalPointer_globalData_0054081c,0x1b0,unsignedValue1);
  globalData_005407b8 = QTask_UnableToAllocateEven(0);
  globalData_005407b9 = QTask_UnableToAllocateEven(0);
  globalData_005407ba = QTask_UnableToAllocateEven(0);
  globalData_005407bb = QTask_UnableToAllocateEven(0);
  globalData_005407bc = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_005be3c6,0,Gun_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),1,Gun_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),2,Gun_Setup);
  unsignedValue1 = Camera_GetChangedEvent(Gun_HideHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),4,Gun_DrawHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),7,0);
  unsignedValue1 = Param_GetTableEvent(Gun_GetParamTableHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Gun_ParamChangedHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(Task_Nothing);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetStateEvent(Gun_GetStateHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Weapon_GetMoveEvent(Gun_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetTriggerEvent(Gun_FireHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetEvent3(Gun_Reload);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Weapon_GetEvent4(Gun_GetAmmoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetSelectEvent(Gun_ResetHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetDeselectEvent(Gun_RemoveFromWorldHandler);
  QTask_TriggerEvent(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Weapon_GetEvent7(Gun_DropHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetTypeEvent(Gun_GetTypeHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetUnusedPointsEvent(Gun_UnusedPointsHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent(Gun_HudHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(Gun_CollFilter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = GunShot_GetEvent(Gun_GetShotSourceHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = Human_GetEvent0(Gun_ShootHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent1(Gun_ReloadHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(Gun_RemoveHandler);
  QTask_RemoveEventCallback(globalData_005be3c6,unsignedValue1);
  unsignedValue1 = World_GetEvent0(Gun_AddHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c6) & 0xFFFFULL))),unsignedValue1);
  globalData_005be3c0 = ParamTable_New(3);
  unsignedValue1 = WeaponType_GetIdEnum();
  unsignedValue1 = Param_EnumString32(7,unsignedValue1);
  ParamTable_Add(globalData_005be3c0,localValue_1b0,localValue_ac,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  ParamTable_Add(globalData_005be3c0,localValue_1b0,localValue_8c,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetType(0x32,0);
  unsignedValue1 = TaskType_New(string_GunCasing_00540810,0x128,unsignedValue1);
  globalData_005be3c4 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Gun_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c4) & 0xFFFFULL))),1,GunCasing_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c4) & 0xFFFFULL))),2,WeaponGun_Invoke4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3c4) & 0xFFFFULL))),4,GunCasing_DrawHandler);
  unsignedValue1 = Game_GetEvent7(Human_ClearResult);
  QTask_RemoveEventCallback(globalData_005be3c4,unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_GUN_00540800,globalData_005be3c6);
  return;
}
