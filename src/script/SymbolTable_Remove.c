/*
 * Project I.G.I. (2000) - decompiled function 004C0460
 *
 * Name      : SymbolTable_Remove
 * Module    : script
 * Signature : uint32_t SymbolTable_Remove(uint32_t arg1, uint32_t arg2)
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

uint32_t SymbolTable_Remove(uint32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  char cVal2;

  uVal1 = arg2;
  cVal2 = SymbolTable_Find(arg1,&arg2,arg2);
  if (cVal2 != '\0') {
    List_Remove(arg2);
    Mem_Free(arg2);
    return;
  }
  Error_Show(string_Unable_to_remove_symbol_s_no_00547e48,uVal1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
