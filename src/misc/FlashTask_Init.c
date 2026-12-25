/*
 * Project I.G.I. (2000) - decompiled function 00530A80
 *
 * Name      : FlashTask_Init
 * Module    : misc
 * Signature : void FlashTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : name-agrees
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FlashTask_Init(void)
{
  rt_native_method_enter(0x00530A80u, "FlashTask_Init", 0u);
  uint32_t rootType;

  /* Retail calls Task_GetRootType with argument words 0 and 2 (the callee ignores
     them and the caller leaves both on the stack), registers the type with
     TaskType_New and installs two slots, then sets the flash flag at 0x00A845EC.
     The decompiled body built the second type argument from an uninitialised host
     local << 16 OR global&0xffff; retail loads the 16-bit type from 0x0054F7A0,
     and the fourth TaskType_New argument is the leftover 2 from the
     Task_GetRootType push, so the type is created with a two-entry pool. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_FlashTask_0054f7a4,0x88,rootType,2, 0);
  globalData_0054f7a0 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,2,(uint32_t)igi_guest_function("FlashTask_Delete"));
  TaskType_SetHandler2(globalData_0054f7a0,1,(uint32_t)igi_guest_function("FlashTask_LoadParameters"));
  globalData_00a845ec = 1;
  return;

}
