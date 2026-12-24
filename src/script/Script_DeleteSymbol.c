/*
 * Project I.G.I. (2000) - decompiled function 004BAB30
 *
 * Name      : Script_DeleteSymbol
 * Module    : script
 * Signature : void Script_DeleteSymbol(const char * text)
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

void Script_DeleteSymbol(const char * text)
{
  rt_native_method_enter(0x004BAB30u, "Script_DeleteSymbol", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t uintValue1;
  int32_t symbol;
  uint32_t symbol_slot;

  uintValue1 = name;
  /* Retail passes the address of its own text argument slot as the symbol out
     (0x004BAB35 lea eax,[esp+8]) and reads the node back from that slot
     (0x004BAB54, 0x004BAB5E); a C local is on the host stack, so the slot is a
     4-byte guest frame. */
  symbol_slot = src_guest_stack_alloc(4u);
  symbol = Script_FindSymbol(((const char *)igi_ptr((uintptr_t)((name)))), ((ScriptSymbol **)igi_ptr((uintptr_t)((symbol_slot)))));
  if (symbol != 0) {
    name = *(uint32_t *)igi_ptr((uintptr_t)(symbol_slot));
  }
  src_guest_stack_free(4u);
  if (symbol != 0) {
    /* Retail keeps the caller's name in esi across the lookup, pushes it at 0x004BAB45
       and passes that name - not the slot the lookup overwrote - to SymbolTable_Remove. */
    SymbolTable_Remove(((SymbolTable *)igi_ptr((uintptr_t)((((SymbolTable *)igi_ptr((uintptr_t)((globalData_00a43e88)))))))), ((const char *)igi_ptr((uintptr_t)((uintValue1)))));
    Script_ClearRefs(((ScriptSymbol *)igi_ptr((uintptr_t)((name)))));
    Mem_Free(((void *)igi_ptr((uintptr_t)((name)))));
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Undefined_symbol_s_005476fc)))), uintValue1);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
