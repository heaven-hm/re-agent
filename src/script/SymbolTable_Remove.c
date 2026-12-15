/*
 * Project I.G.I. (2000) - decompiled function 004C0460
 *
 * Name      : SymbolTable_Remove
 * Module    : script
 * Signature : void SymbolTable_Remove(uint32_t parameter1,uint32_t parameter2)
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

void SymbolTable_Remove(uint32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  char characterValue2;

  unsignedValue1 = parameter2;
  characterValue2 = SymbolTable_Find(parameter1,&parameter2,parameter2);
  if (characterValue2 != '\0') {
    List_Remove(parameter2);
    Mem_Free(parameter2);
    return;
  }
  Error_Show(string_Unable_to_remove_symbol_s_no_00547e48,unsignedValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
