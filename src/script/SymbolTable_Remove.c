/*
 * Project I.G.I. (2000) - decompiled function 004C0460
 *
 * Name      : SymbolTable_Remove
 * Module    : script
 * Signature : void SymbolTable_Remove(SymbolTable * symbolTable, const char * text)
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

void SymbolTable_Remove(SymbolTable * symbolTable, const char * text)
{
  uint32_t table = (uint32_t)igi_guest_addr((const void *)(symbolTable));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t uintValue1;
  char find;

  uintValue1 = name;
  find = SymbolTable_Find((SymbolTable *)(uintptr_t)(table), (Symbol **)(uintptr_t)(&name), (const char *)(uintptr_t)(name));
  if (find != '\0') {
    List_Remove((Node *)(uintptr_t)(name));
    Mem_Free((void *)(uintptr_t)(name));
    return;
  }
  Error_Show((const char *)(uintptr_t)(string_Unable_to_remove_symbol_s_no_00547e48), uintValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
