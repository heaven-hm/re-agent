/*
 * Project I.G.I. (2000) - decompiled function 00465A10
 *
 * Name      : HumanAttach_Open
 * Module    : human
 * Signature : void HumanAttach_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAttach_Open(void)
{
  rt_native_method_enter(0x00465A10u, "HumanAttach_Open", 0u);
  uint32_t type;

  /* Retail takes the parent from EditRigidObjAttachedToBone_GetType(), builds the task type
     with pool_count 0 and stores the 16-bit type at 0x5BDC48, registers slot 0 with
     HumanAttach_Create, slot 1 with HumanAttach_Run, the event 9 through Game_GetEvent9
     with HumanAttach_Detach, the events 8 and 13 through Game_GetEvent8 and Game_GetEvent13
     with Task_FalseHandler, and the detection event through AIDetection_GetEvent0 with
     HumanAttach_Detect. The decompiled body built the slot types from uninitialised host
     locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = EditRigidObjAttachedToBone_GetType();
  type = TaskType_New(string_HumanAttach_0053f4f0,0x140,type,0,0);
  globalData_005bdc48 = (uint16_t)type;
  TaskType_SetHandler(globalData_005bdc48,0,(uint32_t)igi_guest_function("HumanAttach_Create"));
  TaskType_SetHandler2(globalData_005bdc48,1,(uint32_t)igi_guest_function("HumanAttach_Run"));
  TaskType_SetHandler(globalData_005bdc48,Game_GetEvent9(),(uint32_t)igi_guest_function("HumanAttach_Detach"));
  TaskType_SetHandler(globalData_005bdc48,Game_GetEvent8(),(uint32_t)igi_guest_function("Task_FalseHandler"));
  TaskType_SetHandler(globalData_005bdc48,Game_GetEvent13(),(uint32_t)igi_guest_function("Task_FalseHandler"));
  TaskType_SetHandler(globalData_005bdc48,AIDetection_GetEvent0(),(uint32_t)igi_guest_function("HumanAttach_Detect"));
  return;
}
