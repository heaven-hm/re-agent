/*
 * Project I.G.I. (2000) - decompiled function 0046BA60
 *
 * Name      : Computer_Init
 * Module    : menu
 * Signature : void Computer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_Init(void)
{
  rt_native_method_enter(0x0046BA60u, "Computer_Init", 0u);
  uint32_t type;

  /* Retail takes the parent from RigidDynCubeObj_GetType(), builds the task type with
     pool_count 0 and stores the 16-bit type at 0x5BE2C4, registers slot 0 with
     Computer_Create, slot 1 with Computer_RunHandler, slot 2 with Computer_Destroy, and the
     events 7, 8 and 13 through Game_GetEvent7 / Game_GetEvent8 / Game_GetEvent13 with
     Task_FalseHandler. The decompiled body built the slot types from uninitialised host
     locals and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  type = RigidDynCubeObj_GetType();
  type = TaskType_New(string_Computer_0053fda0,0x198,type,0,0);
  globalData_005be2c4 = (uint16_t)type;
  TaskType_SetHandler(globalData_005be2c4,0,(uint32_t)igi_guest_function("Computer_Create"));
  TaskType_SetHandler2(globalData_005be2c4,1,(uint32_t)igi_guest_function("Computer_RunHandler"));
  TaskType_SetHandler2(globalData_005be2c4,2,(uint32_t)igi_guest_function("Computer_Destroy"));
  TaskType_SetHandler(globalData_005be2c4,Game_GetEvent7(),(uint32_t)igi_guest_function("Task_FalseHandler"));
  TaskType_SetHandler(globalData_005be2c4,Game_GetEvent8(),(uint32_t)igi_guest_function("Task_FalseHandler"));
  TaskType_SetHandler(globalData_005be2c4,Game_GetEvent13(),(uint32_t)igi_guest_function("Task_FalseHandler"));
  return;
}
