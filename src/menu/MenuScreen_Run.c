/*
 * Project I.G.I. (2000) - decompiled function 00422110
 *
 * Name      : MenuScreen_Run
 * Module    : menu
 * Signature : void MenuScreen_Run(MenuScreen * menuScreen)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_Run(MenuScreen * menuScreen)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  char expr;
  int32_t input;
  uint32_t type;

  if (*(int32_t *)(milliseconds + 0x44) != 0) {
    input = MenuManager_GetInput((MenuManager *)(uintptr_t)(*(int32_t *)(milliseconds + 0x44)));
    if (input != 0) {
      if (*(char *)(input + 4) != '\0') {
        expr = VarString_HasExpr((VarString *)(uintptr_t)(milliseconds + 0xac));
        if (expr != '\0') {
          VarString_EvalReal((VarString *)(uintptr_t)(milliseconds + 0xac), (Task *)(uintptr_t)(milliseconds));
        }
      }
      *(uint8_t *)(input + 4) = 0;
    }
  }
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(milliseconds);
  return;

}
