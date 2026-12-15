/*
 * Project I.G.I. (2000) - decompiled function 00464260
 *
 * Name      : HumanView_Init
 * Module    : human
 * Signature : void HumanView_Init(void)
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

void HumanView_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = BoneDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_HumanView_0053f4d8,0x328,unsignedValue1);
  globalData_005bdc40 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,HumanView_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),2,HumanView_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),4,HumanView_Setup);
  unsignedValue1 = World_GetEvent1(HumanView_Process);
  QTask_RemoveEventCallback(globalData_005bdc40,unsignedValue1);
  unsignedValue1 = World_GetEvent0(HumanAI_Invoke005011);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),7,0);
  unsignedValue1 = Game_GetEvent7(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005bdc40,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIDetection_GetEvent0(PickupTrigger_ProcessDeathZone);
  QTask_RemoveEventCallback(globalData_005bdc40,unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(HumanView_SoundInfoHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc40) & 0xFFFFULL))),unsignedValue1);
  return;
}
