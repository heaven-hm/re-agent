/*
 * Project I.G.I. (2000) - decompiled function 00498260
 *
 * Name      : Offscreen_Clear
 * Module    : offscreen
 * Signature : void Offscreen_Clear(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Clear(void)
{
  uint32_t dword_count;
  int32_t residual_bytes;
  uint32_t * write_cursor;

  write_cursor = globalData_00bcaaa8;
  for (dword_count = globalData_00bcaaa4 * globalData_00bcaaa0 & 0x3fffffff; dword_count != 0; dword_count = dword_count - 1) {
    *write_cursor = 0;
    write_cursor = write_cursor + 1;
  }
  for (residual_bytes = 0; residual_bytes != 0; residual_bytes = residual_bytes + -1) {
    *((uint8_t *)igi_ptr((uintptr_t)(write_cursor))) = 0;
    write_cursor = (uint32_t *)((int32_t)write_cursor + 1);
  }
  return;

}
