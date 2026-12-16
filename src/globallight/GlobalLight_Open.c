/*
 * Project I.G.I. (2000) - decompiled function 00527C90
 *
 * Name      : GlobalLight_Open
 * Module    : globallight
 * Signature : void GlobalLight_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

void GlobalLight_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  int32_t entryOffset;
  int32_t intValue3;
  uint32_t localVar_1d8;
  uint8_t * localVar_1d4;
  uint8_t localVar_1b8 [72];
  uint8_t localVar_170 [336];
  uint8_t localVar_20 [12];
  uint8_t localVar_14 [12];
  uint8_t localVar_8 [4];
  uint8_t localVar_4;
  uint8_t localVar_3 [3];

  rootType = Task_GetRootType(0,0);
  globalData_00a8408c = TaskType_New(string_GlobalLight_0054f18c,0x1b8,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00a84374 = TaskType_New(string_GlobalLightKeyframe_0054f178,0x1a4,rootType);
  TaskType_SetHandler(globalData_00a8408c,0,GlobalLight_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),2,GlobalLight_Delete);
  rootType = Param_GetTableEvent(GlobalLight_GetParams);
  TaskType_SetHandler(globalData_00a8408c,rootType);
  rootType = Param_GetChangedEvent(GlobalLight_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),0,GlobalLightKeyframe_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),2,GlobalLightKeyframe_Delete);
  rootType = Param_GetTableEvent(GlobalLightKeyframe_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(GlobalLightKeyframe_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),rootType);
  globalData_00a84088 = ParamTable_New((int)(6));
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,localVar_170,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,localVar_20,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,localVar_14,rootType);
  rootType = Param_Real32(7,&globalData_00534ca0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,localVar_8,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,localVar_3,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a84088,localVar_1b8,&localVar_4,rootType);
  globalData_00a83f44 = ParamTable_New((int)(0x28));
  rootType = Param_PushButton(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a842d0,rootType);
  intValue3 = 0;
  do {
    if (intValue3 == 0) {
      localVar_1d8 = globalData_0054f170;
      localVar_1d4 = globalPointer_globalData_0054f174;
    }
    else {
      Game_DataSymbolLoad(&localVar_1d8,string_object_category_d_0054f15c,intValue3);
    }
    entryOffset = intValue3 * 0x20;
    Game_DataSymbolLoad(&globalData_00a83e00 + entryOffset,string_Ambient_color_s_0054f148,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a842d4 + entryOffset,string_Fog_color_s_0054f138,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a83fe8 + entryOffset,string_Fog_density_s_0054f128,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a83ea4 + entryOffset,string_Scale_R_s_0054f11c,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a83f48 + entryOffset,string_Scale_G_s_0054f110,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a84090 + entryOffset,string_Scale_B_s_0054f104,&localVar_1d8);
    Game_DataSymbolLoad(&globalData_00a83d60 + entryOffset,string_Link_setting_s_0054f0f4,&localVar_1d8);
    entryOffset = intValue3 * 0x44;
    rootType = Param_RGB(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a8417c + entryOffset,rootType);
    rootType = Param_RGB(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84188 + entryOffset,rootType);
    rootType = Param_Real32(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84194 + entryOffset,rootType);
    rootType = Param_Int32(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a841bc + entryOffset,rootType);
    intValue3 = intValue3 + 1;
  } while (intValue3 < 5);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84150,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a8415c,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84168,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84174,rootType);
  Viewport_AddCallback(Task_Nothing);
  return;

}
