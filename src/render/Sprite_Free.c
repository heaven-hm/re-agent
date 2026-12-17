/*
 * Project I.G.I. (2000) - decompiled function 004B66A0
 *
 * Name      : Sprite_Free
 * Module    : render
 * Signature : void Sprite_Free(Sprite * s)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_Free(Sprite * s)
{
  rt_native_method_enter(0x004B66A0u, "Sprite_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)));
  int32_t * text = (int32_t *)igi_ptr((uintptr_t)(s));
  int32_t intValue1;
  int32_t intValue2;

  if (*text != 0) {
    Palette_Free(((Palette *)igi_ptr((uintptr_t)((*text)))));
    Mem_Free(((void *)igi_ptr((uintptr_t)((*text)))));
    *text = 0;
  }
  if (text[3] != 0) {
    Grid_Free(((Grid *)igi_ptr((uintptr_t)((text[3])))));
  }
  if ((text[4] != 0) && (intValue2 = 0, 0 < text[4])) {
    intValue1 = 0;
    do {
      Texture_Free(((Texture *)igi_ptr((uintptr_t)((text[1] + intValue1)))));
      intValue2 = intValue2 + 1;
      intValue1 = intValue1 + 0x24;
    } while (intValue2 < text[4]);
  }
  Mem_Free(((void *)igi_ptr((uintptr_t)((text[2])))));
  text[2] = 0;
  return;

}
