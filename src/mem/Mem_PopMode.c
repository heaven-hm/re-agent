/*
 * Project I.G.I. (2000) - decompiled function 004B0D90
 *
 * Name      : Mem_PopMode
 * Module    : mem
 * Signature : void Mem_PopMode(void)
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

void Mem_PopMode(void)
{
  rt_native_method_enter(0x004B0D90u, "Mem_PopMode", 0u);
  int32_t depth = globalData_00a960e0;

  /* Restore one byte of the saved allocator-mode stack and advance the
   * depth cursor. */
  globalData_009422fd = (&globalData_009422e8)[depth];
  globalData_00a960e0 = depth + 1;
}
