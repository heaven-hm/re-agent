/*
 * Project I.G.I. (2000) - decompiled function 004E7540
 *
 * Name      : Screen_RequestMode
 * Module    : screen
 * Signature : uint32_t Screen_RequestMode(uint32_t * requested_mode, uint32_t mode_flags)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

uint32_t Screen_RequestMode(uint32_t * requested_mode, uint8_t mode_flags)
{
  rt_native_method_enter(0x004E7540u, "Screen_RequestMode", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(requested_mode)), (uint64_t)(uint32_t)(mode_flags));
  uint32_t source = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((requested_mode)))));
  int32_t mode_word_count;

  if (globalData_00a5ea65 != '\0') {
    return 0;
  }
  /* Retail copies the 0x47 dwords of the requested mode into the pending-mode
   * buffer at 0x00A5E620, then latches the flag byte and the pending byte. */
  for (mode_word_count = 0x47; mode_word_count != 0; mode_word_count = mode_word_count + -1) {
    *((uint32_t *)igi_ptr((uintptr_t)(0x00A5E620u + (0x47 - mode_word_count) * 4))) =
        *((uint32_t *)igi_ptr((uintptr_t)(source)));
    source = source + 4;
  }
  globalData_00a5ea64 = mode_flags;
  globalData_00a5ea65 = 1;
  return 1;
}
