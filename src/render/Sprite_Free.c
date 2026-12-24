/*
 * Project I.G.I. (2000) - decompiled function 004B66A0
 *
 * Name      : Sprite_Free
 * Module    : render
 * Signature : void Sprite_Free(Sprite * sprite)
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

void Sprite_Free(Sprite * sprite)
{
  rt_native_method_enter(0x004B66A0u, "Sprite_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sprite))))));
  GuestSprite *self = (GuestSprite *)igi_ptr((uintptr_t)(sprite));

  if (self->palette != 0) {
    Palette_Free((Palette *)igi_ptr(self->palette));
    Mem_Free((void *)igi_ptr(self->palette));
    self->palette = 0;
  }
  if (self->map != 0) {
    Grid_Free((Grid *)igi_ptr(self->map));
  }
  if (self->ntextures != 0) {
    for (int32_t index = 0; index < self->ntextures; index++) {
      Texture_Free((Texture *)igi_ptr(self->textures + (uint32_t)index * 0x24u));
    }
  }
  Mem_Free((void *)igi_ptr(self->frames));
  self->frames = 0;
  return;

}
