/*
 * Project I.G.I. (2000) - decompiled function 004E92C0
 *
 * Name      : FadeOut_Init
 * Module    : fadeout
 * Signature : void FadeOut_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_Init(void)
{
  rt_native_method_enter(0x004E92C0u, "FadeOut_Init", 0u);
  uint32_t rootType;

  /* Retail creates two task types from Task_GetRootType() with pool count 0, stores
     them at 0x00A5EC70 (FadeOutStart) and 0x00A5EC78 (FadeOutEnd), registers slot 2 of
     the start type with FadeOutStart_Delete and each type's draw event through
     Screen_GetDrawEvent with FadeOutStart_Draw / FadeOutEnd_Draw, then clears
     0x00A5EC74. The decompiled body built both draw slots from uninitialised host
     locals and dropped the callbacks; the body now passes them explicitly. */
  rootType = Task_GetRootType();
  globalData_00a5ec70 = (uint16_t)TaskType_New(string_FadeOutStart_0054da40,0x7c,rootType,0, 0);
  rootType = Task_GetRootType();
  globalData_00a5ec78 = (uint16_t)TaskType_New(string_FadeOutEnd_0054da34,0x7c,rootType,0, 0);
  TaskType_SetHandler2(globalData_00a5ec70,2,(uint32_t)igi_guest_function("FadeOutStart_Delete"));
  TaskType_SetHandler2(globalData_00a5ec70,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("FadeOutStart_Draw"));
  TaskType_SetHandler2(globalData_00a5ec78,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("FadeOutEnd_Draw"));
  globalData_00a5ec74 = 0;
  return;

}
