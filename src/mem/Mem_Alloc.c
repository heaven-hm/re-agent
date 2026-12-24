/*
 * Project I.G.I. (2000) - decompiled function 004B0C60
 *
 * Name      : Mem_Alloc
 * Module    : mem
 * Signature : uint32_t Mem_Alloc(int32_t size, int32_t align)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_Alloc(int32_t size, int32_t align)
{
  size_t allocation_size;
  uint32_t * current_block;
  uint32_t * next_block;
  uint32_t * block_header;
  int32_t total_block_size;
  int32_t total_requested;
  uint32_t user_pointer;

  allocation_size = size + 0x1c + align;
  globalData_00942300 = globalData_00942300 + 1;
  block_header = Crt_MemoryAlloc(allocation_size);
  if (block_header != (uint32_t *)0x0) {
    user_pointer = (int32_t)block_header + align + 0x1b & ~(align - 1U);
    *((uint32_t **)igi_ptr((uintptr_t)((user_pointer - 4 & 0xfffffffc)))) = block_header;
    block_header[1] = 0;
    *block_header = 0;
    if (globalData_009422fc == '\0') {
      Mem_Init();
    }
    List_AddTail((List *)(uintptr_t)(&globalData_00a960f0), (Node *)(uintptr_t)(block_header));
    block_header[2] = user_pointer;
    block_header[3] = allocation_size;
    block_header[4] = size;
    return user_pointer;
  }
  total_block_size = 0;
  total_requested = 0;
  next_block = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00a960f0));
  block_header = globalData_00a960f0;
  while (current_block = next_block, current_block != (uint32_t *)0x0) {
    total_block_size = total_block_size + block_header[3];
    total_requested = total_requested + block_header[4];
    block_header = current_block;
    next_block = ((uint32_t *)igi_ptr((uintptr_t)(*current_block)));
  }
  Error_Show((const char *)(uintptr_t)(string_Mem_Alloc_failed_to_allocate_00546e3c), allocation_size, total_requested, total_block_size);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
