/*
 * Project I.G.I. (2000) - decompiled function 004C03F0
 *
 * Name      : SymbolTable_Clear
 * Module    : script
 * Signature : void SymbolTable_Clear(SymbolTable * symbolTable)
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

void SymbolTable_Clear(SymbolTable * symbolTable)
{
  int32_t * table = (int32_t *)igi_ptr((uintptr_t)(symbolTable));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t localVar_4;

  intValue3 = 0;
  localVar_4 = 0;
  if (table[1] != 0) {
    do {
      uintPtr1 = *(uint32_t **)(intValue3 + *table);
      for (uintPtr2 = (uint32_t *)**(uint32_t **)(intValue3 + *table); uintPtr2 != (uint32_t *)0x0;
          uintPtr2 = (uint32_t *)*uintPtr2) {
        List_Remove((Node *)(uintptr_t)(uintPtr1));
        if (uintPtr1[3] != 0) {
          Mem_Free((void *)(uintptr_t)(uintPtr1[3]));
          uintPtr1[3] = 0;
        }
        Mem_Free((void *)(uintptr_t)(uintPtr1));
        uintPtr1 = uintPtr2;
      }
      localVar_4 = localVar_4 + 1;
      intValue3 = intValue3 + 0xc;
    } while (localVar_4 < (uint32_t)table[1]);
  }
  return;

}
