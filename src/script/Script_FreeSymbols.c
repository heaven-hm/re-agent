/*
 * Project I.G.I. (2000) - decompiled function 004BAD40
 *
 * Name      : Script_FreeSymbols
 * Module    : script
 * Signature : void Script_FreeSymbols(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_FreeSymbols(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  if (globalData_00a43e88 != 0) {
    SymbolTable_Destroy(globalData_00a43e88);
    globalData_00a43e88 = 0;
  }
  unsignedPointer3 = (uint32_t *)*globalData_00a43ea0;
  unsignedPointer2 = globalData_00a43ea0;
  while (unsignedPointer1 = unsignedPointer3, unsignedPointer1 != (uint32_t *)0x0) {
    Script_FreeRefBlock(unsignedPointer2);
    unsignedPointer2 = unsignedPointer1;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
  }
  if (globalData_00a43e8c != 0) {
    Warning_Show(string_d_script_symbol_references_not_d_00547714,globalData_00a43e8c);
  }
  return;
}
