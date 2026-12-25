/*
 * Project I.G.I. (2000) - decompiled function 00507E90
 *
 * Name      : Controller_Setup
 * Module    : misc
 * Signature : uint32_t Controller_Setup(uint32_t * param1, uint32_t param2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Controller_Setup(uint32_t * param1, uint32_t param2)
{
  rt_native_method_enter(0x00507E90u, "Controller_Setup", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(param1)), (uint64_t)(uint32_t)(param2));
  uint32_t base = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((param1)))));
  int32_t word_index;

  *(uint32_t *)igi_ptr((uintptr_t)(base)) = param2;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 8)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0xc)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x10)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x14)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x18)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x1c)) = 0;
  for (word_index = 0; word_index < 0x10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(base + 0x20 + word_index * 4)) = 0;
  }
  return 0;
}
