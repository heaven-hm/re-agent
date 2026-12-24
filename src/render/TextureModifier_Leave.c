/*
 * Project I.G.I. (2000) - decompiled function 00505ED0
 *
 * Name      : TextureModifier_Leave
 * Module    : render
 * Signature : void TextureModifier_Leave(TextureModifier * textureModifier)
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

void TextureModifier_Leave(TextureModifier * textureModifier)
{
  rt_native_method_enter(0x00505ED0u, "TextureModifier_Leave", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier))))));
  int32_t timer = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier)))));
  int32_t intValue1;
  int32_t intValue2;

  if (*((int32_t *)igi_ptr((uintptr_t)((timer + 0xdc)))) != 0) {
    intValue1 = globalData_00b97df8 + -1;
    intValue2 = globalData_00b97df8 + -5;
    globalData_00ba5060 = globalData_00ba5060 >> 8;
    globalData_00b97df8 = intValue1;
    if (-1 < intValue2) {
      globalData_00ba5060 = globalData_00ba5060 | *((int32_t *)igi_ptr((uintptr_t)((&globalData_00b97da0 + intValue2 * 4)))) * 0x1000000 + 1U;
    }
  }
  return;

}
