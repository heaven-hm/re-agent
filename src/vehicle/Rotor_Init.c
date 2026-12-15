/*
 * Project I.G.I. (2000) - decompiled function 0042D2B0
 *
 * Name      : Rotor_Init
 * Module    : vehicle
 * Signature : void Rotor_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_Init(void)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue2 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_Rotor_0053bda0,0x140,unsignedValue2);
  _globalData_0057bd10 = ((uint32_t)(((uint64_t)(globalData_0057bd10_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  globalData_0057bd14 = Primitive_Register(string_RotorPrimitive_0053bd90);
  Primitive_SetHandler(globalData_0057bd14,Rotor_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),0,Rotor_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),1,Rotor_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  unsignedValue2 = MagicObj_GetEventId(Rotor_Update);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,unsignedValue2);
  unsignedValue2 = Game_GetEvent9(VehiclePhysics_Invoke3);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = PhysicsObjType_GetParseEvent(Rotor_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,unsignedValue2);
  unsignedValue2 = PhysicsObjType_GetSizeEvent(Rotor_GetDefSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),unsignedValue2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),4,Rotor_OnEvent);
  unsignedValue2 = StatusScreen_GetEvent_004E7530(0);
  QTask_TriggerEvent(_globalData_0057bd10 & 0xffff,unsignedValue2);
  unsignedValue2 = RigidDynCubeObj_GetEvent2(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = PhysicsObjType_GetFreeEvent(PhysicsObj_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057bd10) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(_globalData_0057bd10 & 0xffff,unsignedValue2);
  TaskType_Set(string_TASKTYPE_ROTOR_0053bd80,_globalData_0057bd10 & 0xffff);
  return;
}
