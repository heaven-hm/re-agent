/*
 * Project I.G.I. (2000) - decompiled function 004E41B0
 *
 * Name      : SplineObjSegment_Init
 * Module    : anim
 * Signature : void SplineObjSegment_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_SplineObjSegment_00548748,0x5b8,unsignedValue1);
  globalData_00a5e3f4 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,2,SplineObjSegment_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),4,SplineObjSegment_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),10,SplineObjSegment_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0xb,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),9,SplineObjSegment_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0xc,Sound_Invoke13);
  unsignedValue1 = CellMask_GetDrawEvent(SplineObjSegment_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),unsignedValue1);
  Task_SetGlobalFlags(0x10000000);
  TaskType_SetFlags(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0x10000000);
  return;
}
