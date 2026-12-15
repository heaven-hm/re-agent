/*
 * Project I.G.I. (2000) - decompiled function 004FE7C0
 *
 * Name      : TagItem_Init
 * Module    : tagitem
 * Signature : uint32_t TagItem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

uint32_t TagItem_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;

  globalData_00a7a4f4 = QTask_UnableToAllocateEven(0);
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_TagItem_0054e5cc,0x124,uVal1);
  globalData_00a7a4fc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),1,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetChangedEvent(TagItem_OnChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),uVal1);
  globalData_00a7a4ec = ParamTable_New(1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00a7a4ec,0,0x20,uVal1);
  uVal1 = TaskType_New(string_TagItemInt32_0054e5bc,0x128,((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,0
                           );
  _globalData_00a7a4f6 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,TagItemInt32_Create);
  uVal1 = Param_GetTableEvent(TagItemInt32_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(_globalData_00a7a4f6) & 0xFFFFULL))),uVal1);
  globalData_00a7a4f8 = ParamTable_Extend(globalData_00a7a4ec,2);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a4f8,0,0x124,uVal1);
  uVal1 = TaskType_New(string_TagItemReal32_0054e5ac,0x128,((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,
                            0);
  globalData_00a7a4e0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,TagItemReal32_Create);
  uVal1 = Param_GetTableEvent(TagItemReal32_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a4e0,uVal1);
  globalData_00a7a4f0 = ParamTable_Extend(globalData_00a7a4ec,2);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7a4f0,0,0x124,uVal1);
  uVal1 = TaskType_New(string_TagItemString16_0054e59c,0x134,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),
                            0,0);
  globalData_00a7a4fe = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,TagItemString16_Create);
  uVal1 = Param_GetTableEvent(TagItemString16_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a4fe) & 0xFFFFULL))),uVal1);
  globalData_00a7a4e4 = ParamTable_Extend(globalData_00a7a4ec,2);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a4e4,0,0x124,uVal1);
  uVal1 = TaskType_New(string_TagItemString256_0054e588,0x224,((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL)))
                            ,0,0);
  globalData_00a7a4e8 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,TagItemString256_Create);
  uVal1 = Param_GetTableEvent(TagItemString256_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a4e8) & 0xFFFFULL))),uVal1);
  globalData_00a7a500 = ParamTable_Extend(globalData_00a7a4ec,2);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00a7a500,0,0x124,uVal1);
  return;
}
