/*
 * Project I.G.I. (2000) - decompiled function 004BAD40
 *
 * Name      : Script_FreeSymbols
 * Module    : script
 * Signature : void Script_FreeSymbols(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_FreeSymbols(void)
{
  rt_native_method_enter(0x004BAD40u, "Script_FreeSymbols", 0u);
  uint32_t node;
  uint32_t next;

  if (globalData_00a43e88 != 0) {
    SymbolTable_Destroy(((SymbolTable *)igi_ptr((uintptr_t)((globalData_00a43e88)))));
    globalData_00a43e88 = 0;
  }
  /* Retail reads the head node from 0x00A43EA0, then walks by the node's first
   * dword; a node whose successor is null is not released, so the last node of
   * the chain survives the call. */
  node = globalData_00a43ea0;
  next = *(uint32_t *)igi_ptr((uintptr_t)node);
  while (next != 0) {
    Script_FreeRefBlock(((Node *)igi_ptr((uintptr_t)(node))));
    node = next;
    next = *(uint32_t *)igi_ptr((uintptr_t)node);
  }
  if (globalData_00a43e8c != 0) {
    Warning_Show(((const char *)igi_ptr((uintptr_t)((string_d_script_symbol_references_not_d_00547714)))), globalData_00a43e8c);
  }
}
