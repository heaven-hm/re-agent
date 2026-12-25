/*
 * Project I.G.I. (2000) - decompiled function 00498AB0
 *
 * Name      : Rain_Init
 * Module    : fx
 * Signature : void Rain_Init(void)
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

void Rain_Init(void)
{
  rt_native_method_enter(0x00498AB0u, "Rain_Init", 0u);
  uint32_t type;

  /* Retail initialises the Random at 0x00C311D0, builds the task type with the parent
     word at 0x54875C and pool count 0, stores it at 0x00C311C0, registers slot 4 with
     Rain_Render through TaskType_SetHandler and adds Rain_Restore as a Direct3D restore
     callback. */
  Random_Init((Random *)igi_ptr((uintptr_t)(0x00C311D0u)));
  type = TaskType_New(0x00543C5Cu,0x56d0,globalData_0054875c,0, 0);
  globalData_00c311c0 = (uint16_t)type;
  TaskType_SetHandler(type,4,(uint32_t)igi_guest_function("Rain_Render"));
  Direct3D_AddRestoreCallback((uint32_t)igi_guest_function("Rain_Restore"));
  return;

}
