/*
 * Project I.G.I. (2000) - decompiled function 00505F60
 *
 * Name      : TextureModifier_Init
 * Module    : render
 * Signature : void TextureModifier_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TextureModifier_Init(void)
{
  uint16_t extraOutVar;
  uint32_t tableEvent;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint8_t localVar_f0 [112];
  uint8_t localVar_80 [72];
  uint8_t localVar_38 [4];
  uint8_t localVar_34 [8];
  uint8_t localVar_2c [12];
  uint8_t localVar_20;
  uint8_t localVar_1f [4];
  uint8_t localVar_1b [3];
  uint8_t localVar_18 [8];
  uint8_t localVar_10 [16];

  Random_Init((Random *)(uintptr_t)(&globalData_00a7acf8));
  Random_Seed((Random *)(uintptr_t)(&globalData_00a7acf8), (unsigned int)(0x19111911));
  tableEvent = TaskType_New(string_TextureModifier_0054e7a4,0xf0,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0)
  ;
  globalData_00a7a8f0 = (uint16_t)tableEvent;
  TaskType_SetHandler(tableEvent,0xd,TextureModifier_Collect);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0,TextureModifier_Create);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0x10,TextureModifier_Leave);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),2,TextureModifier_Delete);
  tableEvent = Param_GetTableEvent(TextureModifier_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),tableEvent);
  tableEvent = Param_GetChangedEvent(TextureModifier_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xb,0);
  tableEvent = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xc,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xf,TextureModifier_Enter);
  tableEvent = DynCubeObj_GetMaskVisibleEvent(Task_ReturnZero);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),8,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),4,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),5,0);
  globalData_00a7a8ec = ParamTable_New((int)(9));
  tableEvent = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_80,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_38,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_2c,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_34,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_18,tableEvent);
  tableEvent = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,&localVar_20,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_1f,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_10,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a7a8ec,localVar_f0,localVar_1b,tableEvent);
  globalData_00b97df8 = 0;
  return;

}
