/*
 * Project I.G.I. (2000) - decompiled function 00520E80
 *
 * Name      : LensflareItem_Changed
 * Module    : camera
 * Signature : void LensflareItem_Changed(LensflareItem * item)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"
#include "../us_guest_types.h"

#define LENSFLARE_TEXTURE_COUNT 10
#define LENSFLARE_TEXTURE_STRIDE 0x24u
#define LENSFLARE_TEXTURE_USED_BASE 0x00BA1E20u
#define LENSFLARE_TEXTURES_BASE 0x00BA1E60u

void LensflareItem_Changed(LensflareItem * item)
{
  rt_native_method_enter(0x00520E80u, "LensflareItem_Changed", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((item))))));
  GuestLensflareItem *self = (GuestLensflareItem *)igi_ptr((uintptr_t)(item));
  int32_t index = self->textureIndex;
  uint32_t texture = 0;
  if (index >= LENSFLARE_TEXTURE_COUNT) {
    index = LENSFLARE_TEXTURE_COUNT - 1;
  }
  if (index < 0) {
    index = 0;
  }
  self->textureIndex = index;
  if (*((int32_t *)igi_ptr((uintptr_t)(LENSFLARE_TEXTURE_USED_BASE + (uint32_t)index * 4u))) != 0) {
    texture = LENSFLARE_TEXTURES_BASE + (uint32_t)index * LENSFLARE_TEXTURE_STRIDE;
  }
  self->texture = texture;
  return;

}
