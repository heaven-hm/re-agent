/*
 * Project I.G.I. (2000) - decompiled function 004FE7C0
 *
 * Name      : TagItem_Init
 * Module    : tagitem
 * Signature : void TagItem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

void TagItem_Init(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;

  globalData_00a7a4f4 = TaskEvent_Alloc(0);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_TagItem_0054e5cc,0x124,rootType);
  globalData_00a7a4fc = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetChangedEvent(TagItem_OnChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),rootType);
  globalData_00a7a4ec = ParamTable_New((int)(1));
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00a7a4ec,0,0x20,rootType);
  rootType = TaskType_New(string_TagItemInt32_0054e5bc,0x128,((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,0
                           );
  _globalData_00a7a4f6 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,TagItemInt32_Create);
  rootType = Param_GetTableEvent(TagItemInt32_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(_globalData_00a7a4f6) & 0xFFFFULL))),rootType);
  globalData_00a7a4f8 = ParamTable_Extend((ParamTable *)(uintptr_t)(globalData_00a7a4ec), (int)(2));
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a4f8,0,0x124,rootType);
  rootType = TaskType_New(string_TagItemReal32_0054e5ac,0x128,((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),0,
                            0);
  globalData_00a7a4e0 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,TagItemReal32_Create);
  rootType = Param_GetTableEvent(TagItemReal32_GetParams);
  TaskType_SetHandler(globalData_00a7a4e0,rootType);
  globalData_00a7a4f0 = ParamTable_Extend((ParamTable *)(uintptr_t)(globalData_00a7a4ec), (int)(2));
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a7a4f0,0,0x124,rootType);
  rootType = TaskType_New(string_TagItemString16_0054e59c,0x134,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL))),
                            0,0);
  globalData_00a7a4fe = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,TagItemString16_Create);
  rootType = Param_GetTableEvent(TagItemString16_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a4fe) & 0xFFFFULL))),rootType);
  globalData_00a7a4e4 = ParamTable_Extend((ParamTable *)(uintptr_t)(globalData_00a7a4ec), (int)(2));
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a4e4,0,0x124,rootType);
  rootType = TaskType_New(string_TagItemString256_0054e588,0x224,((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a4fc) & 0xFFFFULL)))
                            ,0,0);
  globalData_00a7a4e8 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,TagItemString256_Create);
  rootType = Param_GetTableEvent(TagItemString256_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a4e8) & 0xFFFFULL))),rootType);
  globalData_00a7a500 = ParamTable_Extend((ParamTable *)(uintptr_t)(globalData_00a7a4ec), (int)(2));
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00a7a500,0,0x124,rootType);
  return;

}
