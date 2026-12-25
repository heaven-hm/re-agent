/*
 * Project I.G.I. (2000) - decompiled function 00419760
 *
 * Name      : BackgroundFX_Init
 * Module    : fx
 * Signature : void BackgroundFX_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_Init(void)
{
  rt_native_method_enter(0x00419760u, "BackgroundFX_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x539AF0, registers slot 1 with BackgroundFX_Run, the draw event through
     Screen_GetDrawEvent with BackgroundFX_Draw, slot 2 with Task_Nothing, slot 0 with
     BackgroundFX_Create and the changed event obtained through Param_GetChangedEvent with
     Task_Nothing. The decompiled body built the slot types from uninitialised host
     locals and passed bare callbacks; the body now passes the 16-bit global and
     igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_BackgroundFX_00539c18,0x24,rootType,0,0);
  globalData_00539af0 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,(uint32_t)igi_guest_function("BackgroundFX_Run"));
  TaskType_SetHandler2(globalData_00539af0,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("BackgroundFX_Draw"));
  TaskType_SetHandler2(globalData_00539af0,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler(globalData_00539af0,0,(uint32_t)igi_guest_function("BackgroundFX_Create"));
  TaskType_SetHandler(globalData_00539af0,Param_GetChangedEvent(),(uint32_t)igi_guest_function("Task_Nothing"));
  return;

}
