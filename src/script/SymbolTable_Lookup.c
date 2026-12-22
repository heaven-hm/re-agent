/*
 * Project I.G.I. (2000) - decompiled function 004C0620
 *
 * Name      : SymbolTable_Lookup
 * Module    : script
 * Signature : char * SymbolTable_Lookup(SymbolTable * symbolTable, void ** dataPtr, const char * text)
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

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

char * SymbolTable_Lookup(SymbolTable * symbolTable, void ** dataPtr, const char * text)
{
  uint32_t table = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((symbolTable)))));
  uint32_t * value = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  int32_t name = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  /* The entry out-parameter is written by retail code, so it must live in
   * guest memory (a host stack address would be truncated to 32 bits). */
  static uint32_t entrySlot;
  uint32_t entry;
  char find;

  if (entrySlot == 0) {
    entrySlot = scratch_alloc(4, 4);
  }
  find = SymbolTable_Find((SymbolTable *)(uintptr_t)(table), (Symbol **)(uintptr_t)(entrySlot), (const char *)(uintptr_t)(name));
  entry = *((uint32_t *)igi_ptr((uintptr_t)entrySlot));
  if (find == '\0') {
    if (value != (uint32_t *)0x0) {
      *value = 0;
    }
    return ((char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));
  }
  if (value != (uint32_t *)0x0) {
    *value = *((uint32_t *)igi_ptr((uintptr_t)((entry + 0xc))));
  }
  return ((char *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((uint32_t *)igi_ptr((uintptr_t)((entry + 8)))))))));

}
