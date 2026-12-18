/*
 * Project I.G.I. (2000) - decompiled function 00506240
 *
 * Name      : TextureModifier_Delete
 * Module    : render
 * Signature : void TextureModifier_Delete(TextureModifier * textureModifier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TextureModifier_Delete(TextureModifier * textureModifier)
{
  int32_t timer = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier)))));
  int32_t intValue1;
  int32_t intValue2;

  if ((*((char *)igi_ptr((uintptr_t)((timer + 0xd4)))) == '\0') && (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((timer + 0xe4)))), intValue1 != -1)) {
    if (intValue1 != globalData_00a7ad08 + -1) {
      intValue2 = *((int32_t *)igi_ptr((uintptr_t)((&globalData_00a7a8f0 + globalData_00a7ad08 * 2))));
      *((int32_t *)igi_ptr((uintptr_t)((&globalData_00a7a8f4 + intValue1 * 4)))) = intValue2;
      *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0xe4)))) = intValue1;
    }
    globalData_00a7ad08 = globalData_00a7ad08 + -1;
  }
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((timer + 0x68)))),timer);
  return;

}
