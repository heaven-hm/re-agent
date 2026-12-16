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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void MipMapControl_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint8_t localVar_30 [32];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [4];
  uint8_t localVar_8 [4];
  uint8_t localVar_4 [4];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_MipMapControl_0054ef28,0x30,rootType);
  globalData_0054eee0 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,MipMapControl_Create);
  rootType = Param_GetChangedEvent(MipMapControl_ParamsChanged);
  TaskType_SetHandler(globalData_0054eee0,rootType);
  rootType = Param_GetTableEvent(MipMapControl_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054eee0) & 0xFFFFULL))),rootType);
  globalData_00a83790 = ParamTable_New((int)(4));
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83790,localVar_30,localVar_4,rootType);
  _globalData_00a8378c = 2;
  _globalData_00a83788 = 0;
  Script_RegisterConstant((const char *)(uintptr_t)(string_GR_MIPMAP_DISABLE_0054ef14), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_GR_MIPMAP_NEAREST_0054ef00), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_GR_MIPMAP_NEAREST_DITHER_0054eee4), (int)(2));
  rootType = Param_Int32(7,&globalData_00a83788);
  ParamTable_Add(globalData_00a83790,localVar_30,localVar_8,rootType);
  _globalData_00a8379c = 0x40f80000;
  _globalData_00a83798 = 0xc1000000;
  rootType = Param_Real32(7,&globalData_00a83798);
  ParamTable_Add(globalData_00a83790,localVar_30,localVar_10,rootType);
  rootType = Param_Real32(7,&globalData_00a83798);
  ParamTable_Add(globalData_00a83790,localVar_30,localVar_c,rootType);
  return;

}
