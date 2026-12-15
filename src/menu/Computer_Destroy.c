/*
 * Project I.G.I. (2000) - decompiled function 0046BF80
 *
 * Name      : Computer_Destroy
 * Module    : menu
 * Signature : void Computer_Destroy(int32_t parameter1)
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

void Computer_Destroy(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = ComputerMenu_Get();
  unsignedValue2 = Game_GetWorld(parameter1,1);
  DynCube_ListRemove(unsignedValue2);
  globalData_005be2cc = 0;
  if (integerValue1 != 0) {
    QTask_FindType(integerValue1);
  }
  if (*(int32_t *)(parameter1 + 0x130) != 0) {
    QTask_FindType(*(int32_t *)(parameter1 + 0x130));
  }
  integerValue1 = Game_Get();
  unsignedValue2 = GameScreen_GetView(*(uint32_t *)(integerValue1 + 0x44));
  Viewport_SetDrawWorld(unsignedValue2,1);
  Viewport_SetList(unsignedValue2,0xffffffff,1);
  Viewport_SetList(unsignedValue2,0,1);
  Rain_Enable(globalData_0053fd9c);
  return;
}
