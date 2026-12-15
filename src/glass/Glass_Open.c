/*
 * Project I.G.I. (2000) - decompiled function 00449970
 *
 * Name      : Glass_Open
 * Module    : glass
 * Signature : void Glass_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_Glass_0053c878,0x148,unsignedValue1);
  _globalData_0057c220 = ((uint32_t)(((uint64_t)(globalData_0057c220_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Glass_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),1,Glass_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),2,ExplodeMagicObj_Setup);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(VehiclePhysics_Invoke2);
  QTask_RemoveEventCallback(_globalData_0057c220 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent9(DoorCabinet_Invoke333333333);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(Glass_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = PhysicsObj_GetHitEvent(DoorCabinet_Invoke333333333Glassshatte);
  QTask_RemoveEventCallback(_globalData_0057c220 & 0xffff,unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c220) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_GLASS_0053c868,_globalData_0057c220 & 0xffff);
  return;
}
