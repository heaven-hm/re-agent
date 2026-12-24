/*
 * Project I.G.I. (2000) - decompiled function 004B6D40
 *
 * Name      : Sprite_IsFixed
 * Module    : render
 * Signature : int Sprite_IsFixed(Sprite * sprite)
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
#include "../us_guest_types.h"

int Sprite_IsFixed(Sprite * sprite)
{
  rt_native_method_enter(0x004B6D40u, "Sprite_IsFixed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sprite))))));
  GuestSprite *self = (GuestSprite *)igi_ptr((uintptr_t)(sprite));
  GuestSpriteFrame *frames = (GuestSpriteFrame *)igi_ptr(self->frames);
  return (int)((frames[self->nframes].flags >> 16) & 1u);

}
