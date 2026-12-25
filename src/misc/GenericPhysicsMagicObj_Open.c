/*
 * Project I.G.I. (2000) - decompiled function 0043E4F0
 *
 * Name      : GenericPhysicsMagicObj_Open
 * Module    : misc
 * Signature : void GenericPhysicsMagicObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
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

  /* Retail takes the parent from PhysicsMagicObj_GetType(), builds the task type with
     pool_count 0 and stores it at 0x53C46C, registers slot 1 with
     GenericPhysicsMagicObj_Run, slot 2 with GenericPhysicsObj_Delete, the hit event
     obtained through Game_GetEvent9 with GenericPhysicsMagicObj_Hit and the explode event
     obtained through Game_GetEvent11 with GenericPhysicsObj_Explode, then registers the
     TASKTYPE constant. The decompiled body built the slot types from uninitialised host
     locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = PhysicsMagicObj_GetType();
  type = TaskType_New(string_GenericPhysicsMagicObj_0053c490,0x768,type,0,0);
  globalData_0053c46c = (uint16_t)type;
  TaskType_SetHandler2(type,1,(uint32_t)igi_guest_function("GenericPhysicsMagicObj_Run"));
  TaskType_SetHandler2(globalData_0053c46c,2,(uint32_t)igi_guest_function("GenericPhysicsObj_Delete"));
  TaskType_SetHandler(globalData_0053c46c,Game_GetEvent9(),(uint32_t)igi_guest_function("GenericPhysicsMagicObj_Hit"));
  TaskType_SetHandler(globalData_0053c46c,Game_GetEvent11(),(uint32_t)igi_guest_function("GenericPhysicsObj_Explode"));
  Script_RegisterConstant(string_TASKTYPE_GENERICPHYSICSMAGICOBJ_0053c470, (int)globalData_0053c46c);
  return;

}
