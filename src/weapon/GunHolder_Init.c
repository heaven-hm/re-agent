/*
 * Project I.G.I. (2000) - decompiled function 0046E370
 *
 * Name      : GunHolder_Init
 * Module    : weapon
 * Signature : void GunHolder_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.947, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Init(void)
{
  Unresolved_004A54A0();
  RigidDynCubeObj_GetType();
  globalData_005be318 = TaskType_New();
  TaskType_SetHandler();
  TaskType_SetHandler2();
  TaskType_SetHandler2();
  Param_GetChangedEvent();
  TaskType_SetHandler();
  Param_GetTableEvent();
  TaskType_SetHandler();
  AIDetection_GetEvent2();
  TaskType_SetHandler();
  AIDetection_GetEvent0();
  TaskType_SetHandler();
  ComputerObject_GetEvent0();
  TaskType_SetHandler();
  _globalData_005be320 = 0;
  _globalData_005be324 = 0x42c80000;
  globalData_005be328 = ParamTable_New((int)((int)0));
  Param_ObjectPos();
  ParamTable_Add();
  Param_Real32x9();
  ParamTable_Add();
  Param_String16();
  ParamTable_Add();
  Param_Degrees();
  ParamTable_Add();
  Param_Degrees();
  ParamTable_Add();
  Param_Real32();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  Param_VarString();
  ParamTable_Add();
  globalData_005be330 = QTaskList_New((int)((int)0));
  return;

}
