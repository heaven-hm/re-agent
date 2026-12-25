/*
 * Project I.G.I. (2000) - decompiled function 0046AB60
 *
 * Name      : ComputerMenu_Init
 * Module    : menu
 * Signature : void ComputerMenu_Init(void)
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

void ComputerMenu_Init(void)
{
  rt_native_method_enter(0x0046AB60u, "ComputerMenu_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores the
     16-bit type at 0x5BDDA8, registers slot 0 with ComputerMenu_Create, slot 1 with
     ComputerMenu_Run, slot 2 with ComputerMenu_Delete, the draw event through
     Screen_GetDrawEvent with ComputerMenu_Draw, and aliases "COMPUTER" to
     "LOCAL:\computer" through Alias_Set. The decompiled body built the slot types from
     uninitialised host locals and passed bare callbacks; the body now passes the 16-bit
     type global and igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_ComputerMenu_0053fa08,0x3c,rootType,0,0);
  globalData_005bdda8 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("ComputerMenu_Create"));
  TaskType_SetHandler2(globalData_005bdda8,1,(uint32_t)igi_guest_function("ComputerMenu_Run"));
  TaskType_SetHandler2(globalData_005bdda8,2,(uint32_t)igi_guest_function("ComputerMenu_Delete"));
  TaskType_SetHandler2(globalData_005bdda8,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("ComputerMenu_Draw"));
  Alias_Set((const char *)igi_ptr((uintptr_t)(string_COMPUTER_0053f9ec)),(const char *)igi_ptr((uintptr_t)(string_LOCAL_computer_0053f9f8)));
  return;
}
