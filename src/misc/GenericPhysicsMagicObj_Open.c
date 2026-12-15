/*
 * Project I.G.I. (2000) - decompiled function 0043E4F0
 *
 * Name      : GenericPhysicsMagicObj_Open
 * Module    : misc
 * Signature : uint32_t GenericPhysicsMagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t GenericPhysicsMagicObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  uVal1 = PhysicsMagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_GenericPhysicsMagicObj_0053c490,0x768,uVal1);
  _globalData_0053c46c = ((uint32_t)(((uint64_t)(globalData_0053c46c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_TriggerEvent(uVal1,1,GenericPhysicsMagicObj_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),2,GenericPhysicsObj_Delete);
  uVal1 = Game_GetEvent9(GenericPhysicsMagicObj_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent11(GenericPhysicsObj_Explode);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_GENERICPHYSICSMAGICOBJ_0053c470,_globalData_0053c46c & 0xffff);
  return;
}
