/*
 * Project I.G.I. (2000) - decompiled function 004B7BF0
 *
 * Name      : Grid_Width
 * Module    : render
 * Signature : int Grid_Width(Grid * grid)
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

int Grid_Width(Grid * grid)
{
  rt_native_method_enter(0x004B7BF0u, "Grid_Width", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid))))));
  int32_t grid_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((grid)))));
  int32_t frame_count = (int32_t)*((int16_t *)igi_ptr((uintptr_t)((grid_address + 6))));
  int32_t widest = 0;
  if (frame_count > 0) {
    uint32_t widths_address = *((uint32_t *)igi_ptr((uintptr_t)((grid_address + 0xc))));
    int32_t remaining = frame_count;
    while (remaining != 0) {
      int32_t frame_width = (int32_t)*((int16_t *)igi_ptr((uintptr_t)(widths_address)));
      if (frame_width > widest) {
        widest = frame_width;
      }
      widths_address += 2;
      remaining -= 1;
    }
  }
  return widest;
}
