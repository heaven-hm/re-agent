/*
 * Project I.G.I. (2000) - decompiled function 004B7C40
 *
 * Name      : Grid_Clear
 * Module    : render
 * Signature : void Grid_Clear(Grid * grid)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Grid_Clear(Grid * grid)
{
  rt_native_method_enter(0x004B7C40u, "Grid_Clear", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(grid)));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid)))));
  int16_t pixel_row_bytes = *(const int16_t *)igi_ptr((uintptr_t)(group + 6u));
  uint32_t pixel_buffer = *(const uint32_t *)igi_ptr((uintptr_t)(group + 0xcu));
  uint32_t pixel_bytes = (uint32_t)((int32_t)pixel_row_bytes * 2);
  int16_t grid_columns = *(const int16_t *)igi_ptr((uintptr_t)(group + 4u));
  uint32_t inline_bytes = (uint32_t)((int32_t)grid_columns * (int32_t)pixel_row_bytes);
  uint32_t index;

  /* Retail zeroes twice the word at grid+6 (as bytes) at the pointer held in grid+0xC,
     then the product of the words at grid+4 and grid+6 (as bytes) inline at grid+0x10,
     each fill in the dword-then-byte-tail `rep stos` shape. */
  for (index = 0; index != (pixel_bytes >> 2); index = index + 1)
    *(uint32_t *)igi_ptr((uintptr_t)(pixel_buffer + index * 4u)) = 0;
  for (index = 0; index != (pixel_bytes & 3u); index = index + 1)
    *(uint8_t *)igi_ptr((uintptr_t)(pixel_buffer + (pixel_bytes & 0xFFFFFFFCu) + index)) = 0;
  for (index = 0; index != (inline_bytes >> 2); index = index + 1)
    *(uint32_t *)igi_ptr((uintptr_t)(group + 0x10u + index * 4u)) = 0;
  for (index = 0; index != (inline_bytes & 3u); index = index + 1)
    *(uint8_t *)igi_ptr((uintptr_t)(group + 0x10u + (inline_bytes & 0xFFFFFFFCu) + index)) = 0;
  return;
}
