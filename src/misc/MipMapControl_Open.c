/*
 * Project I.G.I. (2000) - decompiled function 0051ECB0
 *
 * Name      : MipMapControl_Open
 * Module    : misc
 * Signature : uint32_t MipMapControl_Open(void)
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

uint32_t MipMapControl_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint8_t local_30 [32];
  uint8_t local_10 [4];
  uint8_t local_c [4];
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_MipMapControl_0054ef28,0x30,uVal1);
  globalData_0054eee0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,MipMapControl_Create);
  uVal1 = Param_GetChangedEvent(MipMapControl_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0054eee0,uVal1);
  uVal1 = Param_GetTableEvent(MipMapControl_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054eee0) & 0xFFFFULL))),uVal1);
  globalData_00a83790 = ParamTable_New(4);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83790,local_30,local_4,uVal1);
  _globalData_00a8378c = 2;
  _globalData_00a83788 = 0;
  Script_RegisterConstant(string_GR_MIPMAP_DISABLE_0054ef14,0);
  Script_RegisterConstant(string_GR_MIPMAP_NEAREST_0054ef00,1);
  Script_RegisterConstant(string_GR_MIPMAP_NEAREST_DITHER_0054eee4,2);
  uVal1 = Param_Int32(7,&globalData_00a83788);
  ParamTable_Add(globalData_00a83790,local_30,local_8,uVal1);
  _globalData_00a8379c = 0x40f80000;
  _globalData_00a83798 = 0xc1000000;
  uVal1 = Param_Real32(7,&globalData_00a83798);
  ParamTable_Add(globalData_00a83790,local_30,local_10,uVal1);
  uVal1 = Param_Real32(7,&globalData_00a83798);
  ParamTable_Add(globalData_00a83790,local_30,local_c,uVal1);
  return;
}
