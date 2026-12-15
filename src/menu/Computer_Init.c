/*
 * Project I.G.I. (2000) - decompiled function 0046BA60
 *
 * Name      : Computer_Init
 * Module    : menu
 * Signature : void Computer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Computer_0053fda0,0x198,unsignedValue1);
  globalData_005be2c4 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,Computer_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),1,Computer_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),2,Computer_Process);
  unsignedValue1 = Game_GetEvent7(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005be2c4,unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),unsignedValue1);
  return;
}
