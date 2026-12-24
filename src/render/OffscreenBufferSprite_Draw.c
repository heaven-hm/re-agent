/*
 * Project I.G.I. (2000) - decompiled function 0050EDA0
 *
 * Name      : OffscreenBufferSprite_Draw
 * Module    : render
 * Signature : void OffscreenBufferSprite_Draw(OffscreenSprite * offscreenSprite)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBufferSprite_Draw(OffscreenSprite * offscreenSprite)
{
  rt_native_method_enter(0x0050EDA0u, "OffscreenBufferSprite_Draw", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((offscreenSprite))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((offscreenSprite)))));
  if (*((int16_t *)igi_ptr((uintptr_t)((text + 0x42)))) == 0) {
    OffscreenBufferSprite_RenderRect(((OffscreenSprite *)igi_ptr((uintptr_t)((text)))));
    return;
  }
  OffscreenBufferSprite_RenderSprite(offscreenSprite);
  return;

}
