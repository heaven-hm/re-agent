/*
 * Project I.G.I. (2000) - decompiled function 004D9A00
 *
 * Name      : MagicObj_Open
 * Module    : object
 * Signature : void MagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void MagicObj_Open(void)
{
  uint32_t unsignedValue1;
  uint8_t unsignedValue2;
  uint16_t unsignedValue3;
  uint32_t unsignedValue4;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue4 = RigidDynCubeObj_GetType(0,0);
  unsignedValue3 = TaskType_Register(string_MagicObj_00548660,0x138,unsignedValue4);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(_globalData_0054864a) << 16) | ((uint64_t)(unsignedValue3) & 0xFFFFULL)));
  unsignedValue2 = QTask_UnableToAllocateEven(0);
  _globalData_00548648 = ((uint32_t)(((uint64_t)(unsignedValue2) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL)));
  unsignedValue2 = QTask_UnableToAllocateEven(0);
  unsignedValue1 = _globalData_00548648;
  _globalData_00548648 = ((uint32_t)(((uint64_t)(unsignedValue2) << 24) | ((uint64_t)(_globalData_00548648) & 0xFFFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1 & 0xffff,4,0);
  unsignedValue4 = RigidDynCubeObj_GetEvent2(MagicObj_ValidateVirModel);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),unsignedValue4);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),1,MagicObj_Init);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0,PhysicsRigid_ProcessVirModelsnotavai);
  unsignedValue4 = MagicObj_GetEventId(MagicObj_ParentTransform);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),unsignedValue4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),0xc,PhysicsMagicObj_Slot12);
  unsignedValue4 = RigidDynCubeObj_GetEvent3(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(_globalData_00548648 & 0xffff,unsignedValue4);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548648) & 0xFFFFULL))),2,VehiclePhysics_Invoke9);
  TaskType_Set(string_TASKTYPE_MAGICOBJ_0054864c,_globalData_00548648 & 0xffff);
  return;
}
