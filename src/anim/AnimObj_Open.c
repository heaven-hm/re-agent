/*
 * Project I.G.I. (2000) - decompiled function 0052AAF0
 *
 * Name      : AnimObj_Open
 * Module    : anim
 * Signature : void AnimObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimObj_Open(void)
{
  rt_native_method_enter(0x0052AAF0u, "AnimObj_Open", 0u);
  uint32_t type;

  /* Retail takes the parent from RigidDynCubeObj_GetType(), builds the task type with
     pool_count 0 and stores the 16-bit type at 0x54F498, registers slot 1, slot 0 and slot 2
     with Task_Nothing, the control event through Vehicle_GetControlEvent with
     AnimObj_Control, the input-info event through Vehicle_GetInputInfoEvent with
     AnimObj_GetInputInfo, the state-size event through Vehicle_GetStateSizeEvent with
     AnimObj_GetStateSize, the save event through Vehicle_GetSaveEvent with
     AnimObj_SaveState and the load event through Vehicle_GetLoadEvent with
     AnimObj_LoadState. The decompiled body built the slot types from uninitialised host
     locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = RigidDynCubeObj_GetType();
  type = TaskType_New(string_AnimRigidDynCubeObj_0054f678,0x158,type,0,0);
  globalData_0054f498 = (uint16_t)type;
  TaskType_SetHandler2(globalData_0054f498,1,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler(globalData_0054f498,0,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_0054f498,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler(globalData_0054f498,Vehicle_GetControlEvent(),(uint32_t)igi_guest_function("AnimObj_Control"));
  TaskType_SetHandler(globalData_0054f498,Vehicle_GetInputInfoEvent(),(uint32_t)igi_guest_function("AnimObj_GetInputInfo"));
  TaskType_SetHandler(globalData_0054f498,Vehicle_GetStateSizeEvent(),(uint32_t)igi_guest_function("AnimObj_GetStateSize"));
  TaskType_SetHandler(globalData_0054f498,Vehicle_GetSaveEvent(),(uint32_t)igi_guest_function("AnimObj_SaveState"));
  TaskType_SetHandler(globalData_0054f498,Vehicle_GetLoadEvent(),(uint32_t)igi_guest_function("AnimObj_LoadState"));
  return;
}
