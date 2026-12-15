/*
 * Project I.G.I. (2000) - decompiled function 0047CF70
 *
 * Name      : BulletHole_Init
 * Module    : fx
 * Signature : void BulletHole_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = QTask_UnableToAllocateEven(0);
  globalData_00540904 = (uint8_t)unsignedValue1;
  unsignedValue1 = RigidDynCubeObj_GetType(unsignedValue1,WeaponGun_InvokeFindType);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = SplineObjSegment_GetType(globalData_00540904,BulletHole_LoadParameters);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = Task_GetRootType(0,0);
  globalData_005c1138 = TaskType_Register(string_BulletHole_00540908,0xe148,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(BulletHole_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),2,BulletHole_Delete);
  unsignedValue1 = Mesh3D_GetEvent5(GraphNode_Run);
  QTask_TriggerEvent(globalData_005c1138,unsignedValue1);
  unsignedValue1 = QObj_OnEvent(WeaponGun_InvokeOnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),unsignedValue1);
  Pool_Init(&globalData_005c1108,4,100,4);
  Pool_Init(&globalData_005c1120,0x40,100,4);
  return;
}
