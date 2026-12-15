/*
 * Project I.G.I. (2000) - decompiled function 00527C90
 *
 * Name      : GlobalLight_Open
 * Module    : globallight
 * Signature : uint32_t GlobalLight_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "globallight.h"

uint32_t GlobalLight_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t local_1d8;
  uint8_t * local_1d4;
  uint8_t local_1b8 [72];
  uint8_t local_170 [336];
  uint8_t local_20 [12];
  uint8_t local_14 [12];
  uint8_t local_8 [4];
  uint8_t local_4;
  uint8_t local_3 [3];

  uVal1 = Task_GetRootType(0,0);
  globalData_00a8408c = TaskType_New(string_GlobalLight_0054f18c,0x1b8,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00a84374 = TaskType_New(string_GlobalLightKeyframe_0054f178,0x1a4,uVal1);
  QTask_RemoveEventCallback(globalData_00a8408c,0,GlobalLight_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),2,GlobalLight_Delete);
  uVal1 = Param_GetTableEvent(GlobalLight_GetParams);
  QTask_RemoveEventCallback(globalData_00a8408c,uVal1);
  uVal1 = Param_GetChangedEvent(GlobalLight_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8408c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),0,GlobalLightKeyframe_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),2,GlobalLightKeyframe_Delete);
  uVal1 = Param_GetTableEvent(GlobalLightKeyframe_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(GlobalLightKeyframe_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a84374) & 0xFFFFULL))),uVal1);
  globalData_00a84088 = ParamTable_New(6);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a84088,local_1b8,local_170,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a84088,local_1b8,local_20,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a84088,local_1b8,local_14,uVal1);
  uVal1 = Param_Real32(7,&globalData_00534ca0);
  ParamTable_Add(globalData_00a84088,local_1b8,local_8,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a84088,local_1b8,local_3,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a84088,local_1b8,&local_4,uVal1);
  globalData_00a83f44 = ParamTable_New(0x28);
  uVal1 = Param_PushButton(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a842d0,uVal1);
  iVal3 = 0;
  do {
    if (iVal3 == 0) {
      local_1d8 = globalData_0054f170;
      local_1d4 = globalPointer_globalData_0054f174;
    }
    else {
      Game_DataSymbolLoad(&local_1d8,string_object_category_d_0054f15c,iVal3);
    }
    iVal2 = iVal3 * 0x20;
    Game_DataSymbolLoad(&globalData_00a83e00 + iVal2,string_Ambient_color_s_0054f148,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a842d4 + iVal2,string_Fog_color_s_0054f138,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a83fe8 + iVal2,string_Fog_density_s_0054f128,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a83ea4 + iVal2,string_Scale_R_s_0054f11c,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a83f48 + iVal2,string_Scale_G_s_0054f110,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a84090 + iVal2,string_Scale_B_s_0054f104,&local_1d8);
    Game_DataSymbolLoad(&globalData_00a83d60 + iVal2,string_Link_setting_s_0054f0f4,&local_1d8);
    iVal2 = iVal3 * 0x44;
    uVal1 = Param_RGB(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a8417c + iVal2,uVal1);
    uVal1 = Param_RGB(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84188 + iVal2,uVal1);
    uVal1 = Param_Real32(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84194 + iVal2,uVal1);
    uVal1 = Param_Int32(7,0);
    ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a841bc + iVal2,uVal1);
    iVal3 = iVal3 + 1;
  } while (iVal3 < 5);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84150,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a8415c,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84168,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83f44,&globalData_00a84130,&globalData_00a84174,uVal1);
  Viewport_AddCallback(Task_Nothing);
  return;
}
