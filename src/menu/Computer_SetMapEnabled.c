/*
 * Project I.G.I. (2000) - decompiled function 0046C0A0
 *
 * Name      : Computer_SetMapEnabled
 * Module    : menu
 * Signature : void Computer_SetMapEnabled(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Computer_SetMapEnabled(int intValue)
{
  rt_native_method_enter(0x0046C0A0u, "Computer_SetMapEnabled", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t enabled = (uint32_t)(intValue);
  globalData_0053fd98 = enabled;
  return;

}
