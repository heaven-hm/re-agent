/*
 * Project I.G.I. (2000) - decompiled function 0046BA60
 *
 * Name      : Computer_Init
 * Module    : menu
 * Signature : uint32_t Computer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t Computer_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;

  type = RigidDynCubeObj_GetType(0,0);
  type = TaskType_New(string_Computer_0053fda0,0x198,type);
  globalData_005be2c4 = (uint16_t)type;
  TaskType_SetHandler(type,0,Computer_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),1,Computer_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),2,Computer_Destroy);
  type = Game_GetEvent7(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(globalData_005be2c4,type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2c4) & 0xFFFFULL))),type);
  return 0;
}
