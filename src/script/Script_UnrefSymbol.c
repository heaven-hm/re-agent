/*
 * Project I.G.I. (2000) - decompiled function 004BACA0
 *
 * Name      : Script_UnrefSymbol
 * Module    : script
 * Signature : uint32_t Script_UnrefSymbol(uint32_t ref)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Script_UnrefSymbol(uint32_t ref)
{
  List_Remove(ref);
  List_AddHead(&globalData_00a43eb0,ref);
  globalData_00a43e8c = globalData_00a43e8c + -1;
  return 0;
}
