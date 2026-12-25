/*
 * Project I.G.I. (2000) - decompiled function 00468E20
 *
 * Name      : ComputerObjectives_Init
 * Module    : menu
 * Signature : void ComputerObjectives_Init(void)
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

void ComputerObjectives_Init(void)
{
  rt_native_method_enter(0x00468E20u, "ComputerObjectives_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool count 0 and stores it
     at 0x5BDD70, registers slot 0 with ComputerObjectives_Create, slot 1 with SubLevel_Run,
     slot 2 with Task_Nothing and the draw event through Screen_GetDrawEvent with
     ComputerObjectives_Draw. The decompiled body built three slot types from an
     uninitialised host local; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_ComputerObjectives_0053f700,0x38,rootType,0,0);
  globalData_005bdd70 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("ComputerObjectives_Create"));
  TaskType_SetHandler2(globalData_005bdd70,1,(uint32_t)igi_guest_function("SubLevel_Run"));
  TaskType_SetHandler2(globalData_005bdd70,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_005bdd70,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("ComputerObjectives_Draw"));
  return;

}
