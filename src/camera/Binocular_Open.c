/*
 * Project I.G.I. (2000) - decompiled function 00470610
 *
 * Name      : Binocular_Open
 * Module    : camera
 * Signature : void Binocular_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Gun_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Binocular_0053ff6c,0x1c8,unsignedValue1);
  _globalData_005be33c = ((uint32_t)(((uint64_t)(globalData_005be33c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Binocular_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),2,Binocular_Setup);
  unsignedValue1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent0(Binocular_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent1(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent(Binocular_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(WeaponGun_Invoke8);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetInitEvent2(Binocular_ParseArg);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,unsignedValue1);
  unsignedValue1 = WeaponType_GetSizeEvent2(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetDeselectEvent(Binocular_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be33c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIConfig_LoadSettings(Binocular_Config);
  QTask_RemoveEventCallback(_globalData_005be33c & 0xffff,unsignedValue1);
  TaskType_Set(string_TASKTYPE_BINOCULAR_0053ff58,_globalData_005be33c & 0xffff);
  return;
}
