/*
 * Project I.G.I. (2000) - decompiled function 004BAB30
 *
 * Name      : Script_DeleteSymbol
 * Module    : script
 * Signature : void Script_DeleteSymbol(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_DeleteSymbol(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = parameter1;
  integerValue2 = Script_FindSymbol(parameter1,&parameter1);
  if (integerValue2 != 0) {
    SymbolTable_Remove(globalData_00a43e88);
    Script_ClearRefs(parameter1);
    Mem_Free(parameter1);
    return;
  }
  Error_Show(string_Undefined_symbol_s_005476fc,unsignedValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
