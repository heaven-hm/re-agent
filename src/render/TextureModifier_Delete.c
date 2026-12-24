/*
 * Project I.G.I. (2000) - decompiled function 00506240
 *
 * Name      : TextureModifier_Delete
 * Module    : render
 * Signature : void TextureModifier_Delete(TextureModifier * textureModifier)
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

#define US_TEXTURE_MODIFIER_LIST_BASE 0x00A7A8F0u /* 8-byte-stride list */
#define US_TEXTURE_MODIFIER_SLOT_BASE 0x00A7A8F4u /* 16-byte-stride slots */
#define US_TEXTURE_MODIFIER_COUNT_ADDR 0x00A7AD08u /* registry count */

void TextureModifier_Delete(TextureModifier * textureModifier)
{
  rt_native_method_enter(0x00506240u, "TextureModifier_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((textureModifier))))));
  uint8_t *obj = (uint8_t *)igi_ptr((uintptr_t)textureModifier);
  int32_t index;

  if ((*((uint8_t *)igi_ptr((uintptr_t)((obj + 0xd4)))) == 0) &&
      (index = *((int32_t *)igi_ptr((uintptr_t)((obj + 0xe4)))), index != -1)) {
    if (index != *(int32_t *)igi_ptr((uintptr_t)US_TEXTURE_MODIFIER_COUNT_ADDR) - 1) {
      int32_t entry = *(int32_t *)igi_ptr((uintptr_t)(
          US_TEXTURE_MODIFIER_LIST_BASE +
          (uint32_t)*(int32_t *)igi_ptr((uintptr_t)US_TEXTURE_MODIFIER_COUNT_ADDR) * 4));
      *(int32_t *)igi_ptr((uintptr_t)(US_TEXTURE_MODIFIER_SLOT_BASE + (uint32_t)index * 4)) = entry;
      *(int32_t *)igi_ptr((uintptr_t)((uint32_t)entry + 0xe4)) = index;
    }
    *(int32_t *)igi_ptr((uintptr_t)US_TEXTURE_MODIFIER_COUNT_ADDR) =
        *(int32_t *)igi_ptr((uintptr_t)US_TEXTURE_MODIFIER_COUNT_ADDR) - 1;
  }
  DynCube_Remove(*((int32_t *)igi_ptr((uintptr_t)((obj + 0x68)))), (int32_t)igi_guest_addr(textureModifier));
}
