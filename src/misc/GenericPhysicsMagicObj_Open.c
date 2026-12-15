/*
 * Project I.G.I. (2000) - decompiled function 0043E4F0
 *
 * Name      : GenericPhysicsMagicObj_Open
 * Module    : misc
 * Signature : void GenericPhysicsMagicObj_Open(void)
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

void GenericPhysicsMagicObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = PhysicsMagicObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_GenericPhysicsMagicObj_0053c490,0x768,unsignedValue1);
  _globalData_0053c46c = ((uint32_t)(((uint64_t)(globalData_0053c46c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_TriggerEvent(unsignedValue1,1,GenericPhysicsMagicObj_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),2,GenericPhysicsMagicObj_Setup);
  unsignedValue1 = Game_GetEvent9(GenericPhysicsMagicObj_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(GenericPhysicsMagicObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c46c) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_GENERICPHYSICSMAGICOBJ_0053c470,_globalData_0053c46c & 0xffff);
  return;
}
