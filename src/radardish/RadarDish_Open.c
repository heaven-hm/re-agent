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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radardish.h"

void RadarDish_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MagicObj_GetTypeId(0,0);
  unsignedValue1 = TaskType_Register(string_RadarDish_0053c848,0x180,unsignedValue1);
  _globalData_0057c20c = ((uint32_t)(((uint64_t)(globalData_0057c20c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,DoorCabinet_ProcessVirModelsnotavai);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),1,RadarDish_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),2,RadarDish_Setup);
  unsignedValue1 = Param_GetChangedEvent(RadarDish_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent0(RadarDish_ParseDef);
  QTask_RemoveEventCallback(_globalData_0057c20c & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent1(ParamReal32x9_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(Siren_Trigger);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0057c20c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(Siren_PlaySound);
  QTask_RemoveEventCallback(_globalData_0057c20c & 0xffff,unsignedValue1);
  TaskType_Set(string_TASKTYPE_RADARDISH_0053c834,_globalData_0057c20c & 0xffff);
  return;
}
