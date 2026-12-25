/*
 * Project I.G.I. (2000) - decompiled function 004FCF50
 *
 * Name      : Particle2D_Open
 * Module    : fx
 * Signature : void Particle2D_Open(void)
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

void Particle2D_Open(void)
{
  rt_native_method_enter(0x004FCF50u, "Particle2D_Open", 0u);
  /* Retail builds the task type with the parent word from 0x54875C and pool_count 0x19
     (25 pooled entries), stores it at 0x54E568, allocates a task event through
     TaskEvent_Alloc(0) at 0x54E56A, registers slot 0 with Particle2D_Create, slot 1 with
     Particle2D_Run, slot 2 with Particle2D_Delete, slot 4 with Particle2D_Draw and the
     world event obtained through World_GetEvent0 with Particle2D_AddToWorld, then
     initialises the Random at 0x00A7A4C0 with seed 0x12332153 and clears 0x00A7A4D0 and
     0x00A7A4D4. The decompiled body built the slot types from uninitialised host locals
     and passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  globalData_0054e568 = (uint16_t)TaskType_New(string_Particle2DDynCubeObjTask_0054e56c,0x100,globalData_0054875c,0x19,0);
  globalData_0054e56a = (uint8_t)TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_0054e568,0,(uint32_t)igi_guest_function("Particle2D_Create"));
  TaskType_SetHandler2(globalData_0054e568,1,(uint32_t)igi_guest_function("Particle2D_Run"));
  TaskType_SetHandler2(globalData_0054e568,2,(uint32_t)igi_guest_function("Particle2D_Delete"));
  TaskType_SetHandler(globalData_0054e568,4,(uint32_t)igi_guest_function("Particle2D_Draw"));
  TaskType_SetHandler(globalData_0054e568,World_GetEvent0(),(uint32_t)igi_guest_function("Particle2D_AddToWorld"));
  Random_Init((Random *)igi_ptr((uintptr_t)(0x00A7A4C0u)));
  Random_Seed((Random *)igi_ptr((uintptr_t)(0x00A7A4C0u)),0x12332153u);
  globalData_00a7a4d0 = 0;
  globalData_00a7a4d4 = 0;
  return;

}
