/*
 * Project I.G.I. (2000) - decompiled function 00448D30
 *
 * Name      : RadarDish_Open
 * Module    : radardish
 * Signature : uint32_t RadarDish_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

uint32_t RadarDish_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_RadarDish_0053c848,0x180,uVal1);
  _globalData_0057c20c = ((uint32_t)(((uint64_t)(globalData_0057c20c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,RadarDish_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),1,RadarDish_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),2,RadarDish_Delete);
  uVal1 = Param_GetChangedEvent(RadarDish_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent0(RadarDish_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057c20c & 0xffff,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent1(ParamReal32x9_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(RadarDish_Stop);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),uVal1);
  uVal1 = Sound_GetInfoEvent(RadarDish_GetSoundSource);
  QTask_RemoveEventCallback(_globalData_0057c20c & 0xffff,uVal1);
  Script_RegisterConstant(string_TASKTYPE_RADARDISH_0053c834,_globalData_0057c20c & 0xffff);
  return;
}
