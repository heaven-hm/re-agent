/*
 * Project I.G.I. (2000) - decompiled function 00505F60
 *
 * Name      : TextureModifier_Init
 * Module    : render
 * Signature : uint32_t TextureModifier_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TextureModifier_Init(void)
{
  uint16_t extraOutVar;
  uint32_t uVal1;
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
  uint8_t local_f0 [112];
  uint8_t local_80 [72];
  uint8_t local_38 [4];
  uint8_t local_34 [8];
  uint8_t local_2c [12];
  uint8_t local_20;
  uint8_t local_1f [4];
  uint8_t local_1b [3];
  uint8_t local_18 [8];
  uint8_t local_10 [16];

  Random_Init(&globalData_00a7acf8);
  Random_Seed(&globalData_00a7acf8,0x19111911);
  uVal1 = TaskType_New(string_TextureModifier_0054e7a4,0xf0,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0)
  ;
  globalData_00a7a8f0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0xd,TextureModifier_Collect);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0,TextureModifier_Create);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0x10,TextureModifier_Leave);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),2,TextureModifier_Delete);
  uVal1 = Param_GetTableEvent(TextureModifier_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(TextureModifier_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xb,0);
  uVal1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xc,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0xf,TextureModifier_Enter);
  uVal1 = DynCubeObj_GetMaskVisibleEvent(Task_ReturnZero);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),4,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),5,0);
  globalData_00a7a8ec = ParamTable_New(9);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_80,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_38,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_2c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_34,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_18,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,&local_20,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_1f,uVal1);
  uVal1 = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_10,uVal1);
  uVal1 = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a7a8ec,local_f0,local_1b,uVal1);
  globalData_00b97df8 = 0;
  return;
}
