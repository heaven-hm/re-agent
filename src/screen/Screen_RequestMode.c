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

uint32_t Screen_RequestMode(uint32_t * requested_mode, uint32_t mode_flags)
{
  int32_t mode_word_count;
  uint32_t * pending_mode_cursor;

  if (globalData_00a5ea65 != '\0') {
    return 0;
  }
  pending_mode_cursor = &globalData_00a5e620;
  for (mode_word_count = 0x47; mode_word_count != 0; mode_word_count = mode_word_count + -1) {
    *pending_mode_cursor = *requested_mode;
    requested_mode = requested_mode + 1;
    pending_mode_cursor = pending_mode_cursor + 1;
  }
  globalData_00a5ea64 = mode_flags;
  globalData_00a5ea65 = 1;
  return 1;
}
