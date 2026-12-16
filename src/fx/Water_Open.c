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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_Open(void)
{
  uint32_t * uintPtr1;

  Unresolved_004A54A0();
  globalData_00a81020 = 0;
  uintPtr1 = &globalData_00a80430;
  do {
    uintPtr1[-10] = 0xffffffff;
    *uintPtr1 = 0;
    uintPtr1[-4] = 0;
    uintPtr1[-3] = 0;
    uintPtr1[-8] = 0;
    uintPtr1[-7] = 0;
    uintPtr1[-6] = 0;
    uintPtr1[-5] = 0;
    uintPtr1 = uintPtr1 + 0xc;
  } while ((int32_t)uintPtr1 < 0xa81030);
  RigidDynCubeObj_GetType();
  globalData_00a81014 = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  Param_GetTableEvent();
  TaskType_SetHandler();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler();
  QCube_GetNearClipEvent();
  TaskType_SetHandler();
  TaskType_SetHandler();
  TaskType_SetHandler();
  CellMask_GetDrawEvent();
  TaskType_SetHandler();
  Task_SetGlobalFlags((uint32_t)((uint32_t)0));
  TaskType_SetFlags((uint16_t)((uint16_t)0), (uint32_t)((uint32_t)0));
  globalData_00a80304 = ParamTable_New((int)((int)0));
  Param_Real32();
  globalData_00a80300 = ParamType_New();
  Param_ObjectPos();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  Param_Int32();
  ParamTable_Add();
  return;

}
