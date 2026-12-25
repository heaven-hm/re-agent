/*
 * Project I.G.I. (2000) - decompiled function 00508D70
 *
 * Name      : Sync_Init
 * Module    : sync
 * Signature : void Sync_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sync.h"

void Sync_Init(void)
{
  rt_native_method_enter(0x00508D70u, "Sync_Init", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x00A7B298, allocates two task events through TaskEvent_Alloc(0) at 0x54E830 and
     0x54E831, registers slot 0 with Sync_Create, slot 1 with Task_Nothing, slot 2 with
     Sync_Delete and the draw event through Screen_GetDrawEvent with Sync_Draw. The
     decompiled body built the slot types from uninitialised host locals and passed
     the draw event through a host local; the body now passes the 16-bit global and
     igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(0x0054E834u,0x994,rootType,0,0);
  globalData_00a7b298 = rootType;
  globalData_0054e830 = (uint8_t)TaskEvent_Alloc(0);
  globalData_0054e831 = (uint8_t)TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_00a7b298,0,(uint32_t)igi_guest_function("Sync_Create"));
  TaskType_SetHandler2(globalData_00a7b298,1,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_00a7b298,2,(uint32_t)igi_guest_function("Sync_Delete"));
  TaskType_SetHandler2(globalData_00a7b298,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("Sync_Draw"));
  return;

}
