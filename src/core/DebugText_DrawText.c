/*
 * Project I.G.I. (2000) - decompiled function 004E79A0
 *
 * Name      : DebugText_DrawText
 * Module    : core
 * Signature : void DebugText_DrawText(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void DebugText_DrawText(void)
{
  char mode;
  int32_t mode2;
  uint32_t uintValue3;
  uint32_t localVar_18;
  uint32_t localVar_14;
  float localVar_10;
  float localVar_c;

  if (globalData_00a5ea74 != '\0') {
    mode = Mem_GetMode();
    if (mode == '\0') {
      Mem_SetDefaultMode();
    }
    if (globalData_005488d8 != '\0') {
      localVar_18 = 0;
      localVar_14 = 0;
      mode2 = Display_GetMode();
      localVar_10 = (float)*(int32_t *)(mode2 + 4);
      mode2 = Display_GetMode();
      localVar_c = (float)*(int32_t *)(mode2 + 8);
      Scene_SetRect((Scene *)(uintptr_t)(&globalData_00a5eb80), (const float *)(uintptr_t)(&localVar_18));
    }
    globalData_00a5ebd4 = Sprite_New((const char *)(uintptr_t)(string_LOCAL_debug_fnt_0054d958));
    uintValue3 = Grid_New((int)(((uint32_t *)igi_ptr((uintptr_t)globalData_00a5ebd0))[4]), (int)(((uint32_t *)igi_ptr((uintptr_t)globalData_00a5ebd0))[5]), (Sprite *)(uintptr_t)(globalData_00a5ebd4));
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5ebd0)) = uintValue3;
    globalData_00a5ea74 = '\0';
    if (mode == '\0') {
      Mem_ClearMode();
    }
  }
  TextWin_Draw((TextWin *)(uintptr_t)(globalData_00a5ebd0));
  return;

}
