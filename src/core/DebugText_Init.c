/*
 * Project I.G.I. (2000) - decompiled function 004E7840
 *
 * Name      : DebugText_Init
 * Module    : core
 * Signature : void DebugText_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void DebugText_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  globalData_00a5ebcc = 1;
  globalData_00a5ebd0 = TextWin_New(0,0x50,0x3c);
  TextWin_SetVisible(globalData_00a5ebd0,1);
  globalData_00a5ea74 = 0;
  globalData_00a5ea75 = 0;
  globalData_00a5ebd4 = 0;
  globalData_00a5ea70 = 0;
  Display_AddSetModeCallback(Sound_Invoke20);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_DebugText_0054d968,0x20,unsignedValue1);
  globalData_00a5ea76 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,DebugText_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5ea76) & 0xFFFFULL))),2,DebugText_Delete);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(Sound_ProcessLOCALdebugfnt);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a5ea76) & 0xFFFFULL))),unsignedValue1);
  Resource_Register(string_LOCAL_debug_fnt_0054d958,0x507c,string_ILFF_P_005488dc);
  return;
}
