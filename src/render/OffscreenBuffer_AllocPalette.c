/*
 * Project I.G.I. (2000) - decompiled function 0050BE90
 *
 * Name      : OffscreenBuffer_AllocPalette
 * Module    : render
 * Signature : void OffscreenBuffer_AllocPalette(PaletteDesc * paletteDesc)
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

void OffscreenBuffer_AllocPalette(PaletteDesc * paletteDesc)
{
  rt_native_method_enter(0x0050BE90u, "OffscreenBuffer_AllocPalette", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(paletteDesc)));
  uint32_t descriptor_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((paletteDesc)))));
  uint32_t context_address = *((uint32_t *)igi_ptr((uintptr_t)(descriptor_address)));
  uint8_t busy_snapshot = *((uint8_t *)igi_ptr((uintptr_t)(0x00A7CEC8u)));
  while (busy_snapshot != 0u) {
  }
  *((uint8_t *)igi_ptr((uintptr_t)(0x00A7CEC8u))) = 1u;
  *((uint32_t *)igi_ptr((uintptr_t)(context_address + 4u))) = 1u;
  *((uint32_t *)igi_ptr((uintptr_t)(context_address + 8u))) = 0x00BC7A00u;
  uint32_t source_palette = *((uint32_t *)igi_ptr((uintptr_t)(descriptor_address + 8u)));
  for (uint32_t entry_index = 0u; entry_index < 0x100u; entry_index = entry_index + 1u) {
    *((uint32_t *)igi_ptr((uintptr_t)(0x00BC8A00u + entry_index * 4u))) =
        *((uint32_t *)igi_ptr((uintptr_t)(source_palette + entry_index * 4u)));
  }
  uint32_t source_cursor = 0x00BC8A01u;
  uint32_t palette_cursor = 0x00BC7A00u;
  while (source_cursor < 0x00BC8E01u) {
    uint16_t high_bits = (uint16_t)(*((uint8_t *)igi_ptr((uintptr_t)(source_cursor + 1u))) & 0xF8u);
    uint16_t value_bits = (uint16_t)(*((uint8_t *)igi_ptr((uintptr_t)(source_cursor))) & 0xFCu);
    uint16_t low_bits = (uint16_t)(*((uint8_t *)igi_ptr((uintptr_t)(source_cursor - 1u))) >> 3);
    uint32_t packed = ((uint32_t)high_bits << 5) | (uint32_t)value_bits;
    packed = (packed << 3) | (uint32_t)low_bits;
    *((uint16_t *)igi_ptr((uintptr_t)(palette_cursor))) = (uint16_t)packed;
    source_cursor = source_cursor + 4u;
    palette_cursor = palette_cursor + 2u;
  }
  return;
}
