/*
 * Project I.G.I. (2000) - decompiled function 004F0E90
 *
 * Name      : Level_Clear
 * Module    : core
 * Signature : void Level_Clear(void)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_Clear(void)
{
  int32_t * ptrVal1;

  if (globalData_00a758a4 != 0) {
    Task_DeleteChildren((Task *)(uintptr_t)(globalData_00a758a4));
  }
  ptrVal1 = &globalData_00a71890;
  do {
    if (*ptrVal1 != 0) {
      TaskRef_Remove((Task **)(uintptr_t)(*ptrVal1));
      *ptrVal1 = 0;
    }
    ptrVal1 = ptrVal1 + 1;
  } while ((int32_t)ptrVal1 < 0xa75890);
  return;

}
