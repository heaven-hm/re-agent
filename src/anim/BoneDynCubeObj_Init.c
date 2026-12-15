/*
 * Project I.G.I. (2000) - decompiled function 004D7550
 *
 * Name      : BoneDynCubeObj_Init
 * Module    : anim
 * Signature : uint32_t BoneDynCubeObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneDynCubeObj_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  uVal1 = TaskType_New(string_BoneDynCubeObj_0054861c,0xd8,globalData_0054875c,0,0);
  globalData_00548618 = (uint16_t)uVal1;
  globalData_0054861a = QTask_UnableToAllocateEven(uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),4,BoneDynCubeObj_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),7,BoneDynCubeObj_GetInfo)
  ;
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),9,BoneDynCubeObj_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),8,BoneDynCubeObj_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),globalData_0054861a,Vehicle_CollFilter);
  uVal1 = World_GetEvent0(BoneDynCubeObj_ActivateHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00548618) & 0xFFFFULL))),6,BoneDynCubeObj_MoveHandler);
  return;
}
