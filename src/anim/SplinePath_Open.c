/*
 * Project I.G.I. (2000) - decompiled function 0051A1D0
 *
 * Name      : SplinePath_Open
 * Module    : anim
 * Signature : void SplinePath_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_Open(void)
{
  rt_native_method_enter(0x0051A1D0u, "SplinePath_Open", 0u);
  uint32_t type;

  /* Retail loads the parent word from 0x54875C, builds the task type with pool_count 0 and
     stores it at 0x54ED4E, registers slot 0 with SplinePath_Create, slot 2 with
     Task_Nothing and the table event obtained through Param_GetTableEvent with
     SplinePath_GetParamTable. The decompiled body built the slot types from
     uninitialised host locals and passed bare callbacks; the body now passes the
     16-bit global and igi_guest_function callbacks. */
  type = TaskType_New(string_SplinePathDynCubeObj_0054eda4,0x200,globalData_0054875c,0,0);
  globalData_0054ed4e = (uint16_t)type;
  TaskType_SetHandler(type,0,(uint32_t)igi_guest_function("SplinePath_Create"));
  TaskType_SetHandler2(globalData_0054ed4e,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler(globalData_0054ed4e,Param_GetTableEvent(),(uint32_t)igi_guest_function("SplinePath_GetParamTable"));
  return;

}
