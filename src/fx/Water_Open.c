/*
 * Project I.G.I. (2000) - decompiled function 00518EF0
 *
 * Name      : Water_Open
 * Module    : fx
 * Signature : void Water_Open(void)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_Open(void)
{
  uint32_t *unsignedPointer1;

  Unresolved_004A54A0();
  globalData_00a81020 = 0;
  unsignedPointer1 = &globalData_00a80430;
  do {
    unsignedPointer1[-10] = 0xffffffff;
    *unsignedPointer1 = 0;
    unsignedPointer1[-4] = 0;
    unsignedPointer1[-3] = 0;
    unsignedPointer1[-8] = 0;
    unsignedPointer1[-7] = 0;
    unsignedPointer1[-6] = 0;
    unsignedPointer1[-5] = 0;
    unsignedPointer1 = unsignedPointer1 + 0xc;
  } while ((int32_t)unsignedPointer1 < 0xa81030);
  RigidDynCubeObj_GetType();
  globalData_00a81014 = TaskType_Register();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QCube_GetNearClipEvent();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  QTask_RemoveEventCallback();
  CellMask_GetDrawEvent();
  QTask_RemoveEventCallback();
  Task_SetGlobalFlags();
  TaskType_SetFlags();
  globalData_00a80304 = ParamTable_New();
  Param_Real32();
  globalData_00a80300 = Script_UnableToAllocatePara();
  Param_ObjectPos();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  Param_Int32();
  Script_UndefinedParameterTy();
  return;
}
