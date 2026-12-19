/*
 * Project I.G.I. (2000) - decompiled function 004B12D0
 *
 * Name      : Alias_Clear
 * Module    : misc
 * Signature : void Alias_Clear(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define ALIAS_TABLE 0x009423C0u
#define ALIAS_TABLE_END 0x00943640u
#define ALIAS_ENTRY_BYTES 0x94u

void Alias_Clear(void)
{
  rt_native_method_enter(0x004B12D0u, "Alias_Clear", 0u);
  uint8_t *entry = (uint8_t *)igi_ptr((uintptr_t)(ALIAS_TABLE));

  /* Zero the first word of every fixed-size entry until the table end. */
  while ((uint32_t)(uintptr_t)entry < ALIAS_TABLE_END) {
    *(uint32_t *)entry = 0;
    entry += ALIAS_ENTRY_BYTES;
  }
}
