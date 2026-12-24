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
  rt_native_method_enter(0x00498260u, "Offscreen_Clear", 0u);
  int32_t row_address = (int32_t)0x00BCAAA4;
  int32_t column_address = (int32_t)0x00BCAAA0;
  int32_t buffer_address = (int32_t)0x00BCAAA8;
  uint32_t row_count = *((uint32_t *)igi_ptr((uintptr_t)(row_address)));
  uint32_t column_count = *((uint32_t *)igi_ptr((uintptr_t)(column_address)));
  uint32_t dword_count = row_count * column_count;
  uint32_t write_address = *((uint32_t *)igi_ptr((uintptr_t)(buffer_address)));
  while (dword_count != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)(write_address))) = 0;
    write_address += 4;
    dword_count -= 1;
  }
  return;
}
