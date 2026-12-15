/*
 * Project I.G.I. (2000) - decompiled function 005207A0
 *
 * Name      : Origo_Init
 * Module    : origo
 * Signature : uint32_t Origo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "origo.h"

uint32_t Origo_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint8_t local_130 [248];
  uint8_t local_38 [56];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_Origo_0054f010,0x130,uVal1);
  globalData_00a83854 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Origo_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),4,Debug_Log);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),7,Origo_GetBounds);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),2,Origo_Delete);
  uVal1 = Param_GetTableEvent(Origo_GetParams);
  QTask_RemoveEventCallback(globalData_00a83854,uVal1);
  uVal1 = Param_GetChangedEvent(Origo_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),10,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),0xb,0);
  uVal1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),0xc,0);
  uVal1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_MaskVisible);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a83854) & 0xFFFFULL))),uVal1);
  globalData_00a83850 = ParamTable_New(1);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a83850,local_130,local_38,uVal1);
  return;
}
