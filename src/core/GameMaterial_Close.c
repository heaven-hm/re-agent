/*
 * Project I.G.I. (2000) - decompiled function 004082B0
 *
 * Name      : GameMaterial_Close
 * Module    : core
 * Signature : void GameMaterial_Close(void)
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

void GameMaterial_Close(void)
{
  int32_t *pointerValue1;

  pointerValue1 = &globalData_00569470;
  do {
    if ((char)pointerValue1[1] != '\0') {
      if (pointerValue1[-2] != 0) {
        Mem_Free(pointerValue1[-2]);
        pointerValue1[-2] = 0;
      }
      if (*pointerValue1 != 0) {
        Mem_Free(*pointerValue1);
        *pointerValue1 = 0;
      }
      *(uint8_t *)(pointerValue1 + 1) = 0;
    }
    pointerValue1 = pointerValue1 + 0x9a;
  } while ((int32_t)pointerValue1 < 0x56e170);
  QTask_InitContext(globalData_00538518);
  QTask_InitContext(globalData_00538519);
  QTask_InitContext(globalData_0053851a);
  return;
}
