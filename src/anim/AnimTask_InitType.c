/*
 * Project I.G.I. (2000) - decompiled function 004F36C0
 *
 * Name      : AnimTask_InitType
 * Module    : anim
 * Signature : uint32_t AnimTask_InitType(void)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimTask_InitType(void)
{
  Unresolved_004A54A0();
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetStateSizeEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetSaveEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetLoadEvent();
  QTask_RemoveEventCallback();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  globalData_00a76c3c = ParamTable_New();
  Param_ObjectPos();
  ParamTable_Add();
  Param_Real32x9();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_Bool8();
  ParamTable_Add();
  Param_PushButton();
  ParamTable_Add();
  Param_PushButton();
  ParamTable_Add();
  ParamTable_Add();
  RigidDynCubeObj_GetType();
  QTask_RemoveEventCallback();
  _globalData_00a76c28 = &globalData_00a76c2c;
  _globalData_00a76c30 = &globalData_00a76c28;
  _globalData_00a76c2c = 0;
  _globalData_00a76c20 = 0x3c;
  _globalData_00a76c34 = 0x400;
  return;
}
