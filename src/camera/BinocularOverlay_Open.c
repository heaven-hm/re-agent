/*
 * Project I.G.I. (2000) - decompiled function 00470FA0
 *
 * Name      : BinocularOverlay_Open
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t localVar_78 [36];
  uint8_t localVar_54 [84];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_BinocularOverlay_00540294,0x2e00,rootType);
  globalData_005401f8 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,BinocularOverlay_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),2,BinocularOverlay_Delete);
  rootType = StatusScreen_GetEvent(BinocularOverlay_StatusDisplayHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),rootType);
  rootType = Screen_GetDrawEvent(BinocularOverlay_DrawHandler);
  TaskType_SetHandler2(globalData_005401f8,rootType);
  rootType = Human_GetEvent0(BinocularOverlay_UseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),rootType);
  globalData_005be344 = Game_AddSprite(string_binoculars_spr_00540284);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_BinocularOverlayHolder_0054026c,0x78,rootType);
  globalData_005401fa = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,BinocularHolder_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),1,BinocularHolder_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),2,BinocularHolder_Delete);
  rootType = Param_GetTableEvent(BinocularHolder_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(BinocularHolder_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),rootType);
  globalData_005be348 = ParamTable_New(1);
  rootType = Param_VarString(7,0);
  ParamTable_Add(globalData_005be348,localVar_78,localVar_54,rootType);
  return 0;
}
