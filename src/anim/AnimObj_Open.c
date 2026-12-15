/*
 * Project I.G.I. (2000) - decompiled function 0052AAF0
 *
 * Name      : AnimObj_Open
 * Module    : anim
 * Signature : uint32_t AnimObj_Open(void)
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

uint32_t AnimObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_AnimRigidDynCubeObj_0054f678,0x158,uVal1);
  globalData_0054f498 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,1,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),0,Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Vehicle_GetControlEvent(AnimObj_Control);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetInputInfoEvent(AnimObj_GetInputInfo);
  QTask_RemoveEventCallback(globalData_0054f498,uVal1);
  uVal1 = Vehicle_GetStateSizeEvent(AnimObj_GetStateSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetSaveEvent(AnimObj_SaveState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054f498) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetLoadEvent(AnimObj_LoadState);
  QTask_RemoveEventCallback(globalData_0054f498,uVal1);
  return;
}
