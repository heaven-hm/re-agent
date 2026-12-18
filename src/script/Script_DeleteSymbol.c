/*
 * Project I.G.I. (2000) - decompiled function 004BAB30
 *
 * Name      : Script_DeleteSymbol
 * Module    : script
 * Signature : void Script_DeleteSymbol(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_DeleteSymbol(const char * text)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t uintValue1;
  int32_t symbol;

  uintValue1 = name;
  symbol = Script_FindSymbol((const char *)(uintptr_t)(name), (ScriptSymbol **)(uintptr_t)(&name));
  if (symbol != 0) {
    SymbolTable_Remove((SymbolTable *)(uintptr_t)((SymbolTable *)(globalData_00a43e88)), (const char *)(uintptr_t)((const char *)0));
    Script_ClearRefs((ScriptSymbol *)(uintptr_t)(name));
    Mem_Free((void *)(uintptr_t)(name));
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Undefined_symbol_s_005476fc), uintValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
