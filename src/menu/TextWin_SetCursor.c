/*
 * Project I.G.I. (2000) - decompiled function 004E75C0
 *
 * Name      : TextWin_SetCursor
 * Module    : menu
 * Signature : void TextWin_SetCursor(TextWin * w, int x, int y)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextWin_SetCursor(TextWin * w, int x, int y)
{
  rt_native_method_enter(0x004E75C0u, "TextWin_SetCursor", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(w)), (uint64_t)(uint32_t)(x), (uint64_t)(uint32_t)(y));
  int32_t weight = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((w)))));
  uint32_t coordX = (uint32_t)(x);
  uint32_t coordY = (uint32_t)(y);
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x18)))) = coordX;
  *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x1c)))) = coordY;
  return;

}
