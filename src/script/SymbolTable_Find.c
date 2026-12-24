/*
 * Project I.G.I. (2000) - decompiled function 004C04B0
 *
 * Name      : SymbolTable_Find
 * Module    : script
 * Signature : char SymbolTable_Find(SymbolTable * symbolTable, Symbol ** symbolPtr, const char * text)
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

char SymbolTable_Find(SymbolTable * symbolTable, Symbol ** symbolPtr, const char * text)
{
  rt_native_method_enter(0x004C04B0u, "SymbolTable_Find", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(symbolTable)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(symbolPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint32_t table_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((symbolTable)))));
  uint32_t out_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((symbolPtr)))));
  const char * search_name = (const char *)igi_ptr((uintptr_t)(text));
  uint32_t bucket_count = *((uint32_t *)igi_ptr((uintptr_t)(table_address + 4)));
  int32_t hash = SymbolTable_Hash(((void *)igi_ptr((uintptr_t)(search_name))), bucket_count);
  uint32_t buckets_address = *((uint32_t *)igi_ptr((uintptr_t)(table_address)));
  uint32_t node_address = *((uint32_t *)igi_ptr((uintptr_t)(buckets_address + (uint32_t)(hash * 0xc))));
  uint32_t next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));

  while (next_address != 0) {
    uint32_t node_name_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address + 8)));
    const char * node_name = (const char *)igi_ptr((uintptr_t)(node_name_address));
    const char * probe = search_name;
    const char * candidate = node_name;
    while (*probe == *candidate && *probe != '\0') {
      probe = probe + 1;
      candidate = candidate + 1;
    }
    if (*probe == *candidate) {
      *((uint32_t *)igi_ptr((uintptr_t)(out_address))) = node_address;
      return 1;
    }
    node_address = next_address;
    next_address = *((uint32_t *)igi_ptr((uintptr_t)(node_address)));
  }
  *((uint32_t *)igi_ptr((uintptr_t)(out_address))) = 0;
  return 0;
}
