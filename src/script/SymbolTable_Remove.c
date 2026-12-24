/*
 * Project I.G.I. (2000) - decompiled function 004C0460
 *
 * Name      : SymbolTable_Remove
 * Module    : script
 * Signature : void SymbolTable_Remove(SymbolTable * symbolTable, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void SymbolTable_Remove(SymbolTable * symbolTable, const char * text)
{
  rt_native_method_enter(0x004C0460u, "SymbolTable_Remove", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(symbolTable)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t table = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((symbolTable)))));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t uintValue1;
  uint32_t symbol;
  uint32_t symbol_slot;
  char find;

  uintValue1 = name;
  /* Retail takes the symbol out-address from its own text argument slot on the guest
     stack (0x004C0469 lea eax,[esp+0xc]) and reads the node back from that slot
     (0x004C047C, 0x004C0486). A C local lives on the host stack, so the slot is a
     4-byte guest frame instead. */
  symbol_slot = src_guest_stack_alloc(4u);
  find = SymbolTable_Find(((SymbolTable *)igi_ptr((uintptr_t)((table)))), ((Symbol **)igi_ptr((uintptr_t)((symbol_slot)))), ((const char *)igi_ptr((uintptr_t)((name)))));
  if (find != '\0') {
    symbol = *(uint32_t *)igi_ptr((uintptr_t)(symbol_slot));
    List_Remove(((Node *)igi_ptr((uintptr_t)((symbol)))));
    Mem_Free(((void *)igi_ptr((uintptr_t)((symbol)))));
    src_guest_stack_free(4u);
    return;
  }
  src_guest_stack_free(4u);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Unable_to_remove_symbol_s_no_00547e48)))), uintValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
