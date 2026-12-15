/*
 * Project I.G.I. (2000) - decompiled function 00485220
 *
 * Name      : GameScreen_Create
 * Module    : core
 * Signature : uint32_t GameScreen_Create(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t GameScreen_Create(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  if (globalData_005c8e00 == '\0') {
    stackU_10 = 0x3f800000;
    stackU_c = 0x3f800000;
    stackU_8 = 0;
    stackU_4 = 0;
  }
  else {
    stackU_10 = 0x3f333333;
    stackU_c = 0x3f333333;
    stackU_8 = 0x3e99999a;
    stackU_4 = 0x3e99999a;
  }
  iVal1 = Game_Get(0,0,0,0,0x3f800000);
  uVal2 = Game_GetWorld(iVal1 + 0x60);
  uVal2 = Viewport_New(arg1,stackU_4,stackU_8,stackU_c,stackU_10,uVal2);
  *(uint32_t *)(arg1 + 0x24) = uVal2;
  FadeOutStart_New(uVal2);
  uVal3 = Game_GetWorld();
  TerraDrawTask_New(uVal2,uVal3);
  GlowTask_New(uVal2);
  FadeOutEnd_New(uVal2);
  _globalData_005c8a20 = StatusScreen_New(arg1);
  DebugText_New(arg1,1);
  return;
}
