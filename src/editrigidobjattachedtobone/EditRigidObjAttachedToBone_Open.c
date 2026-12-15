/*
 * Project I.G.I. (2000) - decompiled function 00504C50
 *
 * Name      : EditRigidObjAttachedToBone_Open
 * Module    : editrigidobjattachedtobone
 * Signature : uint32_t EditRigidObjAttachedToBone_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

uint32_t EditRigidObjAttachedToBone_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_138 [240];
  uint8_t local_48 [12];
  uint8_t local_3c [40];
  uint8_t local_14 [4];
  uint8_t local_10 [16];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_EditRigidObjAttachedToBone_0054e6ec,0x138,uVal1);
  globalData_00ba8084 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,EditRigidObjAttachedToBone_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),2,EditorMagicObj_Delete);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),1,Debug_Log);
  uVal1 = Param_GetChangedEvent(EditRigidObjAttachedToBone_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00ba8084) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(EditRigidObjAttachedToBone_GetParams);
  QTask_RemoveEventCallback(globalData_00ba8084,uVal1);
  globalData_00ba8080 = ParamTable_New(4);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00ba8080,local_138,local_48,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00ba8080,local_138,local_3c,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00ba8080,local_138,local_14,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00ba8080,local_138,local_10,uVal1);
  return;
}
