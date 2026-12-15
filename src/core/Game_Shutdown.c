/*
 * Project I.G.I. (2000) - decompiled function 004010B0
 *
 * Name      : Game_Shutdown
 * Module    : core
 * Signature : void Game_Shutdown(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Game_Shutdown(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = Task_GetCount();
  if (integerValue1 != 0) {
    unsignedValue2 = Game_GetContext();
    QTask_FindType(unsignedValue2);
  }
  Flow_DeleteHandler_00402C40();
  return;
}
