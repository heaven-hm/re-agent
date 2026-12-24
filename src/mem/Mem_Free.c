/*
 * Project I.G.I. (2000) - decompiled function 004B0D10
 *
 * Name      : Mem_Free
 * Module    : mem
 * Signature : void Mem_Free(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

void Mem_Free(void * dataPtr)
{
  rt_native_method_enter(0x004B0D10u, "Mem_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  int32_t user_pointer = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t block_pointer;

  globalData_00942300 = globalData_00942300 + -1;
  block_pointer = *((uint32_t *)igi_ptr((uintptr_t)((user_pointer - 4U & 0xfffffffc))));
  List_Remove(((Node *)igi_ptr((uintptr_t)((block_pointer)))));
  crt_free(((void *)igi_ptr((uintptr_t)((block_pointer)))));
  return;

}
