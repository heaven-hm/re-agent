/*
 * Project I.G.I. (2000) - decompiled function 00424E50
 *
 * Name      : Cursor_GetState
 * Module    : cursor
 * Signature : uint32_t Cursor_GetState(int32_t count, uint32_t * coordX, uint32_t * coordY, uint32_t * buttons, uint32_t * prev)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

uint32_t Cursor_GetState(int32_t count, uint32_t * coordX, uint32_t * coordY, uint32_t * buttons, uint32_t * prev)
{
  *coordX = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x24))));
  *coordY = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x28))));
  *buttons = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x3c))));
  *prev = *((uint32_t *)igi_ptr((uintptr_t)((count + 0x38))));
  return 0;
}
