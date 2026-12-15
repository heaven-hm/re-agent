/*
 * Project I.G.I. (2000) - decompiled function 00427830
 *
 * Name      : RocketPod_Init
 * Module    : weapon
 * Signature : uint32_t RocketPod_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t RocketPod_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;

  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_RocketPod_0053bb54,0x140,uVal1);
  _globalData_0053bb3c = ((uint32_t)(((uint64_t)(globalData_0053bb3c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,RocketPod_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),1,RocketPod_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),2,VehiclePart_Delete);
  uVal1 = MagicObj_GetMoveEvent(HeliWheel_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Rotor_ForwardEvent9);
  QTask_RemoveEventCallback(_globalData_0053bb3c & 0xffff,uVal1);
  uVal1 = Game_GetEvent11(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent0(RocketPod_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent1(RocketPod_GetArgSize);
  QTask_RemoveEventCallback(_globalData_0053bb3c & 0xffff,uVal1);
  uVal1 = AIDetection_GetEvent0(VehiclePart_CollFilter);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bb3c) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_ROCKETPOD_0053bb40,_globalData_0053bb3c & 0xffff);
  return;
}
