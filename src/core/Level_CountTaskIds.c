/*
 * Project I.G.I. (2000) - decompiled function 004F1240
 *
 * Name      : Level_CountTaskIds
 * Module    : core
 * Signature : int32_t Level_CountTaskIds(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Level_CountTaskIds(void)
{
  rt_native_method_enter(0x004F1240u, "Level_CountTaskIds", 0u);
  int32_t byId;
  int32_t intValue2;

  intValue2 = 0;
  byId = Task_FindById((int)(0));
  while (byId != 0) {
    intValue2 = intValue2 + 1;
    byId = Task_FindById((int)(intValue2));
  }
  return intValue2;
}
