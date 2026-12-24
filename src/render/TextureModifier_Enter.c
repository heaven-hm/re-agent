/*
 * Project I.G.I. (2000) - decompiled function 00505E40
 *
 * Name      : TextureModifier_Enter
 * Module    : render
 * Signature : void TextureModifier_Enter(TextureModifier * textureModifier)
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

void TextureModifier_Enter(TextureModifier * textureModifier)
{
  rt_native_method_enter(0x00505E40u, "TextureModifier_Enter", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier))))));
  int32_t timer = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier)))));
  if ((*((int32_t *)igi_ptr((uintptr_t)((timer + 0xbc)))) < 0) ||
     (*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((timer + 0x68)))) + 0xdcc)))) + *((int32_t *)igi_ptr((uintptr_t)((timer + 0xbc)))) * 0xc)))) == 0)) {
    *((uint32_t *)igi_ptr((uintptr_t)((timer + 0xdc)))) = 0;
    return;
  }
  if (globalData_00b97df8 < 0x14) {
    *((uint32_t *)igi_ptr((uintptr_t)((timer + 0xdc)))) = 1;
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00b97da0 + globalData_00b97df8 * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((timer + 0xe4))));
    globalData_00ba5060 = globalData_00ba5060 << 8 | *((int32_t *)igi_ptr((uintptr_t)((timer + 0xe4)))) + 1U;
    globalData_00b97df8 = globalData_00b97df8 + 1;
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Too_many_items_in_texture_modifi_0054e778)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
