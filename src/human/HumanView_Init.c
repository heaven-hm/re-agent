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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;

  type = BoneDynCubeObj_GetType(0,0);
  type = TaskType_New(string_HumanView_0053f4d8,0x328,type);
  globalData_005bdc40 = (uint16_t)type;
  TaskType_SetHandler(type,0,HumanView_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),1,SubLevel_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),2,HumanView_DeleteHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),4,HumanView_EnterHandler);
  type = World_GetEvent1(HumanView_LeaveWorldHandler);
  TaskType_SetHandler(globalData_005bdc40,type);
  type = World_GetEvent0(HumanView_JoinWorldHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),7,0);
  type = Game_GetEvent7(Task_FalseHandler);
  TaskType_SetHandler(globalData_005bdc40,type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),type);
  type = AIDetection_GetEvent0(HumanAttach_Detect);
  TaskType_SetHandler(globalData_005bdc40,type);
  type = Sound_GetInfoEvent(HumanView_SoundInfoHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),type);
  return 0;
}
