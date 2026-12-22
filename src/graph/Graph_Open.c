/*
 * Project I.G.I. (2000) - decompiled function 004FAA60
 *
 * Name      : Graph_Open
 * Module    : graph
 * Signature : void Graph_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint32_t * uintPtr2;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_80 [32];
  uint8_t localVar_60 [69];
  uint8_t localVar_1b [3];
  uint8_t localVar_18;
  uint8_t localVar_17 [23];

  type = EditorRigidObj_GetType(0,0);
  globalData_0054e364 = TaskType_New(string_Graph_0054df48,0x80,type);
  globalData_0054e368 = TaskEvent_Alloc(0);
  globalData_0054e369 = TaskEvent_Alloc(0);
  globalData_0054e36a = TaskEvent_Alloc(0);
  globalData_0054e36b = TaskEvent_Alloc(0);
  globalData_0054e36c = TaskEvent_Alloc(0);
  globalData_0054e36f = TaskEvent_Alloc(0);
  globalData_0054e371 = TaskEvent_Alloc(0);
  globalData_0054e370 = TaskEvent_Alloc(0);
  globalData_0054e36d = TaskEvent_Alloc(0);
  globalData_0054e36e = TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_0054e364,0,Graph_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),1,Debug_Log);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),2,Graph_Delete);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),3,Graph_PreDelete);
  type = Param_GetChangedEvent(Graph_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),type);
  type = Param_GetTableEvent(Graph_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),type);
  type = ParamOp_Parse(Graph_ParseParam);
  type = Param_Graph(type);
  ParamType_SetOp(type);
  globalData_00a76d10 = ParamTable_New((int)(5));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76d10,localVar_80,localVar_60,type);
  type = Param_PushButton(7,0);
  ParamTable_Add(globalData_00a76d10,localVar_80,localVar_1b,type);
  type = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d10,localVar_80,&localVar_18,type);
  type = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d10,localVar_80,localVar_17,type);
  type = Param_Graph(7,0);
  ParamTable_Add(globalData_00a76d10,localVar_80,localVar_80,type);
  globalData_00a77248 = &globalData_00a7724c;
  _globalData_00a77250 = &globalData_00a77248;
  _globalData_00a7724c = 0;
  uintPtr2 = &globalData_00a7722c;
  do {
    *(uint16_t *)(uintPtr2 + -1) = 0x181;
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 2;
  } while ((int32_t)uintPtr2 < 0xa7724c);
  Graph_SetNodeSize((uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)uintPtr2 >> 0x10)) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL)))), (int)(0x240));
  globalData_00a774a0 = &globalData_00a774a4;
  _globalData_00a774a8 = &globalData_00a774a0;
  _globalData_00a774a4 = 0;
  globalData_00a76d18 = &globalData_00a76d1c;
  _globalData_00a76d20 = &globalData_00a76d18;
  _globalData_00a76d1c = 0;
  uintPtr2 = &globalData_00a76d28;
  do {
    uintPtr2[1] = 0;
    *uintPtr2 = 0;
    List_AddTail((List *)(uintptr_t)(&globalData_00a76d18), (Node *)(uintptr_t)(uintPtr2));
    uintPtr2 = uintPtr2 + 5;
  } while ((int32_t)uintPtr2 < 0xa77228);
  GraphStream_AddHandler(string_nMaxNodes_0054e4a4,5,Graph_ReadMaxNodes);
  GraphStream_AddHandler(string_nNodeID_0054e49c,5,Graph_ReadNodeID);
  GraphStream_AddHandler(string_tNodePosition_0054e48c,8,Graph_ReadNodePosition);
  GraphStream_AddHandler(string_vNodeGamma_0054e480,6,Graph_ReadNodeGamma);
  GraphStream_AddHandler(string_vNodeRadius_0054e474,6,Graph_ReadNodeRadius);
  GraphStream_AddHandler(string_nNodeMaterial_0054e464,5,Graph_ReadNodeMaterial);
  GraphStream_AddHandler(string_nNodeCriteria_0054e454,9,Graph_ReadNodeCriteria);
  GraphStream_AddHandler(string_nLinkID1_0054e448,5,Graph_ReadLinkID1);
  GraphStream_AddHandler(string_nLinkID2_0054e43c,5,Graph_ReadLinkID2);
  GraphStream_AddHandler(string_eLinkType_0054e430,5,Graph_ReadLinkType);
  return;

}
