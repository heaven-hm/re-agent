/*
 * Project I.G.I. (2000) - decompiled function 0052AAF0
 *
 * Name      : AnimObj_Open
 * Module    : anim
 * Signature : void AnimObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_AnimRigidDynCubeObj_0054f678,0x158,unsignedValue1);
  globalData_0054f498 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Vehicle_GetControlEvent(AnimRigidDynCubeObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(AnimObj_GetInputInfo);
  QTask_RemoveEventCallback(globalData_0054f498,unsignedValue1);
  unsignedValue1 = Vehicle_GetStateSizeEvent(AnimScaleTask_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetSaveEvent(AnimRigidDynCubeObj_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetLoadEvent(AnimRigidDynCubeObj_Action);
  QTask_RemoveEventCallback(globalData_0054f498,unsignedValue1);
  return;
}
