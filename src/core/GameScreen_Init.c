/*
 * Project I.G.I. (2000) - decompiled function 004851B0
 *
 * Name      : GameScreen_Init
 * Module    : core
 * Signature : void GameScreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void GameScreen_Init(void)
{
  rt_native_method_enter(0x004851B0u, "GameScreen_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool count 0 and stores it
     at 0x5C8A28, registers slot 0 with GameScreen_Create, slot 1 with SubLevel_Run,
     slot 2 with Task_Nothing and the draw event through Screen_GetDrawEvent with
     MenuWindow_Draw. The decompiled body built three slot types from an uninitialised
     host local; the body now passes the 16-bit type global and igi_guest_function
     callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_GameScreen_00540a80,0x28,rootType,0,0);
  globalData_005c8a28 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("GameScreen_Create"));
  TaskType_SetHandler2(globalData_005c8a28,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler2(globalData_005c8a28,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_005c8a28,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("MenuWindow_Draw"));
  return;

}
