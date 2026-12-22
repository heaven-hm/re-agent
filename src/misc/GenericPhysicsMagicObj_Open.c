/*
 * Project I.G.I. (2000) - decompiled function 0043E4F0
 *
 * Name      : GenericPhysicsMagicObj_Open
 * Module    : misc
 * Signature : void GenericPhysicsMagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GenericPhysicsMagicObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  type = PhysicsMagicObj_GetType(0,0);
  type = TaskType_New(string_GenericPhysicsMagicObj_0053c490,0x768,type);
  _globalData_0053c46c = ((uint32_t)(((uint64_t)(globalData_0053c46c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler2(type,1,GenericPhysicsMagicObj_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),2,GenericPhysicsObj_Delete);
  type = Game_GetEvent9(GenericPhysicsMagicObj_Hit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),type);
  type = Game_GetEvent11(GenericPhysicsObj_Explode);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GENERICPHYSICSMAGICOBJ_0053c470), (int)(_globalData_0053c46c & 0xffff));
  return;

}
