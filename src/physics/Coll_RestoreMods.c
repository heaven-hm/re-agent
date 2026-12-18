/*
 * Project I.G.I. (2000) - decompiled function 004C5870
 *
 * Name      : Coll_RestoreMods
 * Module    : physics
 * Signature : void Coll_RestoreMods(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void Coll_RestoreMods(void)
{
  rt_native_method_enter(0x004C5870u, "Coll_RestoreMods", 0u);
  globalData_00b97df4 = globalData_00b97d80;
  globalData_00b97d24 = globalData_00b97d84;
  globalData_00b97df8 = globalData_00b97d88;
  globalData_00ba2058 = globalData_00b97d8c;
  globalData_00ba5060 = globalData_00b97d90;
  return;

}
