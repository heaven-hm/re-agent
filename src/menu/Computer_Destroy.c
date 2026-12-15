/*
 * Project I.G.I. (2000) - decompiled function 0046BF80
 *
 * Name      : Computer_Destroy
 * Module    : menu
 * Signature : uint32_t Computer_Destroy(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t Computer_Destroy(int32_t arg1)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = ComputerMenu_Get();
  uVal2 = Game_GetWorld(arg1,1);
  DynCube_ListRemove(uVal2);
  globalData_005be2cc = 0;
  if (iVal1 != 0) {
    QTask_FindType(iVal1);
  }
  if (*(int32_t *)(arg1 + 0x130) != 0) {
    QTask_FindType(*(int32_t *)(arg1 + 0x130));
  }
  iVal1 = Game_Get();
  uVal2 = GameScreen_GetView(*(uint32_t *)(iVal1 + 0x44));
  Viewport_SetDrawWorld(uVal2,1);
  Viewport_SetList(uVal2,0xffffffff,1);
  Viewport_SetList(uVal2,0,1);
  Rain_Enable(globalData_0053fd9c);
  return;
}
