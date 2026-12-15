/*
 * Project I.G.I. (2000) - decompiled function 004F3440
 *
 * Name      : AnimTask_Open
 * Module    : anim
 * Signature : void AnimTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimTask_Open(void)
{
  uint32_t unsignedValue1;

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  globalData_0054e1d8 = TaskType_Register(string_AnimTask_0054e1f4,0x20160,unsignedValue1);
  globalData_0054e1da = QTask_UnableToAllocateEven(0);
  globalData_0054e1db = QTask_UnableToAllocateEven(0);
  globalData_0054e1dc = QTask_UnableToAllocateEven(0);
  globalData_0054e1dd = QTask_UnableToAllocateEven(0);
  globalData_0054e1de = QTask_UnableToAllocateEven(0);
  globalData_0054e1df = QTask_UnableToAllocateEven(0);
  globalData_0054e1e0 = QTask_UnableToAllocateEven(0);
  globalData_0054e1e4 = Script_UnableToAllocatePara(string_AnimData_0054e1e8,0xffffffff);
  unsignedValue1 = ParamOp_Parse(AnimTask_LoadParameters);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  unsignedValue1 = ParamOp_Format(AIGraph_LoadParameters);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  unsignedValue1 = ParamOp_Copy(AnimData_Copy);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  unsignedValue1 = ParamOp_Paste(AnimData_Paste);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  unsignedValue1 = ParamOp_Size(AnimData_GetSize);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  unsignedValue1 = ParamOp_ArgCount(AnimTask_Process);
  ParamType_SetOp(globalData_0054e1e4,unsignedValue1);
  return;
}
