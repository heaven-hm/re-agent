/*
 * Project I.G.I. (2000) - decompiled function 00416FC0
 *
 * Name      : Game_CountHuman
 * Module    : core
 * Signature : int Game_CountHuman(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Game_CountHuman(void)
{
  rt_native_method_enter(0x00416FC0u, "Game_CountHuman", 0u);
  int32_t previous_count;

  previous_count = *((int32_t *)igi_ptr((uintptr_t)((globalData_0057babc + 0xe4))));
  *((int32_t *)igi_ptr((uintptr_t)((globalData_0057babc + 0xe4)))) = previous_count + 1;
  /* Retail loads the old count into eax and returns that, not the incremented value (0x00416FC6). */
  return previous_count;

}
