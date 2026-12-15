/*
 * Project I.G.I. (2000) - decompiled function 004BABB0
 *
 * Name      : Script_RefSymbol
 * Module    : script
 * Signature : int32_t Script_RefSymbol(uint32_t parameter1)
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

int32_t Script_RefSymbol(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = Script_FindSymbol(parameter1,&parameter1);
  if (integerValue1 == 0) {
    return 0;
  }
  if (globalData_00a43eb0 == &globalData_00a43eb4) {
    Script_AllocRefs(0x400);
  }
  integerValue1 = List_RemHead(&globalData_00a43eb0);
  *(uint32_t *)(integerValue1 + 8) = parameter1;
  List_AddHead(&globalData_00a43e90,integerValue1);
  globalData_00a43e8c = globalData_00a43e8c + 1;
  if (globalData_00a43eac < globalData_00a43e8c) {
    globalData_00a43eac = globalData_00a43e8c;
  }
  return integerValue1;
}
