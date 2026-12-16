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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void DebugText_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  globalData_00a5ebcc = 1;
  globalData_00a5ebd0 = TextWin_New((void *)(uintptr_t)(0), (int)(0x50), (int)(0x3c));
  TextWin_SetVisible((TextWin *)(uintptr_t)(globalData_00a5ebd0), (char)(1));
  globalData_00a5ea74 = 0;
  globalData_00a5ea75 = 0;
  globalData_00a5ebd4 = 0;
  globalData_00a5ea70 = 0;
  Display_AddSetModeCallback(DebugText_OnSetMode);
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_DebugText_0054d968,0x20,rootType);
  globalData_00a5ea76 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,DebugText_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a5ea76) & 0xFFFFULL))),2,DebugText_Delete);
  rootType = Screen_GetDrawEvent(DebugText_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a5ea76) & 0xFFFFULL))),rootType);
  Resource_Register((const char *)(uintptr_t)(string_LOCAL_debug_fnt_0054d958), (int)(0x507c), (void *)(uintptr_t)(string_ILFF_P_005488dc));
  return;

}
