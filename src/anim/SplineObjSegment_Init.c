/*
 * Project I.G.I. (2000) - decompiled function 004E41B0
 *
 * Name      : SplineObjSegment_Init
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_SplineObjSegment_00548748,0x5b8,uVal1);
  globalData_00a5e3f4 = (uint16_t)uVal1;
  QTask_TriggerEvent(uVal1,2,SplineObjSegment_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),4,SplineObjSegment_Render);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),10,SplineObjSegment_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0xb,Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),9,SplineObjSegment_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0xc,Task_YesHandler);
  uVal1 = CellMask_GetDrawEvent(SplineObjSegment_DrawMask);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),uVal1);
  Task_SetGlobalFlags(0x10000000);
  TaskType_SetFlags(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a5e3f4) & 0xFFFFULL))),0x10000000);
  return;
}
