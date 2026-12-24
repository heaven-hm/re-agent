/*
 * Project I.G.I. (2000) - decompiled function 00516600
 *
 * Name      : TerrDraw_Init
 * Module    : misc
 * Signature : void TerrDraw_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define TERRDRAW_TABLE_BASE 0x00A7E080u
#define TERRDRAW_TABLE_END 0x00A7F85Cu
#define TERRDRAW_ENTRY_STRIDE 0xCu

void TerrDraw_Init(void)
{
  rt_native_method_enter(0x00516600u, "TerrDraw_Init", 0u);
  uint32_t entry;

  Direct3D_AddSetModeCallback((uint32_t)igi_guest_function("TerrDraw_SetMode"));
  Direct3D_AddUnsetModeCallback((uint32_t)igi_guest_function("TerrDraw_UnsetMode"));
  Direct3D_AddRestoreCallback((uint32_t)igi_guest_function("TerrDraw_Restore"));
  /* 509 fixed-stride records: each links itself to the next word and clears
   * the pointer word that follows. */
  for (entry = TERRDRAW_TABLE_BASE; entry < TERRDRAW_TABLE_END; entry += TERRDRAW_ENTRY_STRIDE) {
    uint32_t *record = (uint32_t *)igi_ptr((uintptr_t)entry);
    record[0] = entry + 4;
    record[2] = entry;
    record[1] = 0;
  }
}
