/*
 * Project I.G.I. (2000) - decompiled function 004B70F0
 *
 * Name      : Sprite_GetHeight
 * Module    : render
 * Signature : uint32_t Sprite_GetHeight(uint32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite_GetHeight(uint32_t text)
{
  rt_native_method_enter(0x004B70F0u, "Sprite_GetHeight", 1u, (uint64_t)(uint32_t)(text));
  /* Retail returns Sprite_Height's frame height directly (0x004B70FA). */
  return (uint32_t)Sprite_Height(((Sprite *)igi_ptr((uintptr_t)((text)))));
}
