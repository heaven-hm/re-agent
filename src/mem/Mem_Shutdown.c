/*
 * Project I.G.I. (2000) - decompiled function 004B0BE0
 *
 * Name      : Mem_Shutdown
 * Module    : mem
 * Signature : void Mem_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

void Mem_Shutdown(void)
{
  uint32_t * current_block;
  uint32_t * block_header;
  uint32_t * next_block;
  uint8_t * leak_noun;
  int32_t leaked_count;

  leaked_count = 0;
  Debug_Log();
  next_block = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a960f0));
  block_header = globalData_00a960f0;
  while (current_block = next_block, current_block != (uint32_t *)0x0) {
    Mem_Free((void *)(uintptr_t)(block_header[2]));
    leaked_count = leaked_count + 1;
    block_header = current_block;
    next_block = ((uint32_t *)igi_ptr((uintptr_t)(*current_block)));
  }
  globalData_009422fc = 0;
  Mem_ClearMode();
  if (leaked_count != 0) {
    leak_noun = &globalData_00567c74;
    if (leaked_count != 1) {
      leak_noun = &globalData_00541078;
    }
    Warning_Show((const char *)(uintptr_t)(string_d_block_s_of_memory_have_not_be_00546e0c), leaked_count, leak_noun);
  }
  if (globalData_00942300 != 0) {
    Warning_Show((const char *)(uintptr_t)(string_Internal_memory_allocator_incons_00546dd4), globalData_00942300);
  }
  return;

}
