/*
 * Project I.G.I. (2000) - decompiled function 004B7050
 *
 * Name      : Sprite_StringWidth
 * Module    : render
 * Signature : int Sprite_StringWidth(Sprite * sprite, const char * text3)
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

int Sprite_StringWidth(Sprite * sprite, const char * text3)
{
  rt_native_method_enter(0x004B7050u, "Sprite_StringWidth", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sprite)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(text3)));
  uint32_t sprite_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sprite)))));
  char * text = (char *)igi_ptr((uintptr_t)(text3));
  uint32_t length = 0xffffffffu;
  uint32_t scan = 0;
  char value;
  int32_t advance;
  int32_t total = 0;
  int32_t position = 0;
  uint8_t glyph;
  int32_t glyph_width;

  do {
    if (length == 0) break;
    length = length - 1;
    value = text[scan];
    scan = scan + 1;
  } while (value != '\0');
  length = ~length - 1;

  advance = Sprite_Advance((Sprite *)igi_ptr((uintptr_t)(sprite_address)));
  if (0 < (int32_t)length) {
    do {
      glyph = Grid_Get((Grid *)igi_ptr((uintptr_t)(*(const uint32_t *)igi_ptr((uintptr_t)(sprite_address + 0xc)))),
                       (int)(text[position]), (int)(0));
      if (glyph == 0) {
        glyph_width = advance;
      } else {
        glyph_width = (int32_t)*(const int16_t *)igi_ptr((uintptr_t)(*(const uint32_t *)igi_ptr((uintptr_t)(sprite_address + 8)) +
                      -0x14 + (uint32_t)glyph * 0x24));
      }
      total = total + glyph_width;
      position = position + 1;
    } while (position < (int32_t)length);
  }
  return total;
}
