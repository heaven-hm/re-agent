/*
 * Project I.G.I. (2000) - decompiled function 00464260
 *
 * Name      : HumanView_Init
 * Module    : human
 * Signature : uint32_t HumanView_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_Init(void)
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

  uVal1 = BoneDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_HumanView_0053f4d8,0x328,uVal1);
  globalData_005bdc40 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,HumanView_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),2,HumanView_DeleteHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),4,HumanView_Setup);
  uVal1 = World_GetEvent1(HumanView_LeaveWorldHandler);
  QTask_RemoveEventCallback(globalData_005bdc40,uVal1);
  uVal1 = World_GetEvent0(HumanView_JoinWorldHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),7,0);
  uVal1 = Game_GetEvent7(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005bdc40,uVal1);
  uVal1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),uVal1);
  uVal1 = AIDetection_GetEvent0(HumanAttach_Detect);
  QTask_RemoveEventCallback(globalData_005bdc40,uVal1);
  uVal1 = Sound_GetInfoEvent(HumanView_SoundInfoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),uVal1);
  return;
}
