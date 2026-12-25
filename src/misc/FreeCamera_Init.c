/*
 * Project I.G.I. (2000) - decompiled function 005310E0
 *
 * Name      : FreeCamera_Init
 * Module    : misc
 * Signature : void FreeCamera_Init(void)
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

void FreeCamera_Init(void)
{
  rt_native_method_enter(0x005310E0u, "FreeCamera_Init", 0u);
  uint32_t rootType;

  /* Retail calls Task_GetRootType with two zero argument words, registers the type with TaskType_New and
     installs two slots. The decompiled body built the second type argument from an
     uninitialised host local << 16 OR global&0xffff (a stale-register artefact);
     retail loads the 16-bit type from 0x0054F7D0, and the fourth TaskType_New
     argument is the leftover 0 from the Task_GetRootType push. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_FreeCamera_0054f7d4,0x90,rootType,0, 0);
  globalData_0054f7d0 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,1,(uint32_t)igi_guest_function("FreeCamera_Run"));
  TaskType_SetHandler2(globalData_0054f7d0,2,(uint32_t)igi_guest_function("Task_Nothing"));
  return;

}
