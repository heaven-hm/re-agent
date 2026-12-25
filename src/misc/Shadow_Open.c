/*
 * Project I.G.I. (2000) - decompiled function 004E0950
 *
 * Name      : Shadow_Open
 * Module    : misc
 * Signature : void Shadow_Open(void)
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

void Shadow_Open(void)
{
  rt_native_method_enter(0x004E0950u, "Shadow_Open", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool count 0 and stores it at
     0x00A5E36C, registers the enter event obtained through RigidDynCubeObj_GetEvent2 with
     Shadow_MagicObjEnterHandler, slot 1 with Task_Nothing and slot 2 with Shadow_Delete.
     The decompiled body built the parent from an uninitialised host local and dropped the
     equality callback argument; the body now passes it explicitly. */
  rootType = Task_GetRootType();
  globalData_00a5e36c = (uint16_t)TaskType_New(string_Shadow_00548740,0x124,rootType,0,0);
  TaskType_SetHandler(globalData_00a5e36c,RigidDynCubeObj_GetEvent2(),(uint32_t)igi_guest_function("Shadow_MagicObjEnterHandler"));
  TaskType_SetHandler2(globalData_00a5e36c,1,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_00a5e36c,2,(uint32_t)igi_guest_function("Shadow_Delete"));
  return;

}
