/*
 * Project I.G.I. (2000) - decompiled function 004E79A0
 *
 * Name      : DebugText_DrawText
 * Module    : core
 * Signature : uint32_t DebugText_DrawText(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t DebugText_DrawText(void)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t local_18;
  uint32_t local_14;
  float local_10;
  float local_c;

  if (globalData_00a5ea74 != '\0') {
    cVal1 = Mem_GetMode();
    if (cVal1 == '\0') {
      Mem_SetDefaultMode();
    }
    if (globalData_005488d8 != '\0') {
      local_18 = 0;
      local_14 = 0;
      iVal2 = Display_GetMode();
      local_10 = (float)*(int32_t *)(iVal2 + 4);
      iVal2 = Display_GetMode();
      local_c = (float)*(int32_t *)(iVal2 + 8);
      Scene_SetRect(&globalData_00a5eb80,&local_18);
    }
    globalData_00a5ebd4 = Sprite_New(string_LOCAL_debug_fnt_0054d958);
    uVal3 = Grid_New(globalData_00a5ebd0[4],globalData_00a5ebd0[5],globalData_00a5ebd4);
    *globalData_00a5ebd0 = uVal3;
    globalData_00a5ea74 = '\0';
    if (cVal1 == '\0') {
      Mem_ClearMode();
    }
  }
  TextWin_Draw(globalData_00a5ebd0);
  return;
}
