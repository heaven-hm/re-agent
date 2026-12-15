/*
 * Project I.G.I. (2000) - decompiled function 0051ECB0
 *
 * Name      : MipMapControl_Open
 * Module    : misc
 * Signature : void MipMapControl_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MipMapControl_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint8_t localValue_30 [32];
  uint8_t localValue_10 [4];
  uint8_t localValue_c [4];
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_MipMapControl_0054ef28,0x30,unsignedValue1);
  globalData_0054eee0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,SmoothQTask_Create);
  unsignedValue1 = Param_GetChangedEvent(MipMapControl_LoadParameters);
  QTask_RemoveEventCallback(globalData_0054eee0,unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(MipMapControl_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054eee0) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83790 = ParamTable_New(4);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a83790,localValue_30,localValue_4,unsignedValue1);
  _globalData_00a8378c = 2;
  _globalData_00a83788 = 0;
  TaskType_Set(string_GR_MIPMAP_DISABLE_0054ef14,0);
  TaskType_Set(string_GR_MIPMAP_NEAREST_0054ef00,1);
  TaskType_Set(string_GR_MIPMAP_NEAREST_DITHER_0054eee4,2);
  unsignedValue1 = Param_Int32(7,&globalData_00a83788);
  Script_UndefinedParameterTy(globalData_00a83790,localValue_30,localValue_8,unsignedValue1);
  _globalData_00a8379c = 0x40f80000;
  _globalData_00a83798 = 0xc1000000;
  unsignedValue1 = Param_Real32(7,&globalData_00a83798);
  Script_UndefinedParameterTy(globalData_00a83790,localValue_30,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_00a83798);
  Script_UndefinedParameterTy(globalData_00a83790,localValue_30,localValue_c,unsignedValue1);
  return;
}
