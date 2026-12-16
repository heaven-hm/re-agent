/*
 * Project I.G.I. (2000) - decompiled function 00448D30
 *
 * Name      : RadarDish_Open
 * Module    : radardish
 * Signature : void RadarDish_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_RadarDish_0053c848,0x180,type);
  _globalData_0057c20c = ((uint32_t)(((uint64_t)(globalData_0057c20c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,RadarDish_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),1,RadarDish_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),2,RadarDish_Delete);
  type = Param_GetChangedEvent(RadarDish_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent0(RadarDish_ParseDef);
  TaskType_SetHandler(_globalData_0057c20c & 0xffff,type);
  type = RigidDynCubeObj_GetEvent1(ParamReal32x9_Size);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),type);
  type = Game_GetEvent9(RadarDish_Stop);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),type);
  type = Sound_GetInfoEvent();
  TaskType_SetHandler(_globalData_0057c20c & 0xffff,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_RADARDISH_0053c834), (int)(_globalData_0057c20c & 0xffff));
  return;

}
