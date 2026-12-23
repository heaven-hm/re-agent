/*
 * Project I.G.I. (2000) - decompiled function 00498290
 *
 * Name      : Offscreen_Blit
 * Module    : offscreen
 * Signature : void Offscreen_Blit(BlitPrim * blitPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "offscreen.h"

void Offscreen_Blit(BlitPrim * blitPrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(blitPrim));
  uint32_t row_width;
  uint32_t width_remaining;
  int32_t index;
  uint32_t * destination;
  uint32_t * source;
  uint32_t * source_cursor;
  uint32_t * destination_cursor;
  int32_t rows_remaining;

  width_remaining = *(uint32_t *)(param + 0x18);
  if ((int32_t)width_remaining < 0) {
    row_width = 0;
  }
  else {
    row_width = globalData_00bcaaa0 - *(int32_t *)(param + 0x10);
    if ((int32_t)width_remaining <= (int32_t)row_width) {
      row_width = width_remaining;
    }
  }
  index = *(int32_t *)(param + 0x1c);
  if (index < 0) {
    rows_remaining = 0;
  }
  else {
    rows_remaining = globalData_00bcaaa4 - *(int32_t *)(param + 0x14);
    if (index <= rows_remaining) {
      rows_remaining = index;
    }
  }
  source = *(uint32_t **)(param + 0x20);
  destination = (uint32_t *)
           (globalData_00bcaaa8 + (*(int32_t *)(param + 0x14) * globalData_00bcaaa0 + *(int32_t *)(param + 0x10)) * 4)
  ;
  if (0 < rows_remaining) {
    do {
      source_cursor = source;
      destination_cursor = destination;
      for (width_remaining = row_width & 0x3fffffff; width_remaining != 0; width_remaining = width_remaining - 1) {
        *destination_cursor = *source_cursor;
        source_cursor = source_cursor + 1;
        destination_cursor = destination_cursor + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)destination_cursor = *(uint8_t *)source_cursor;
        source_cursor = (uint32_t *)((int32_t)source_cursor + 1);
        destination_cursor = (uint32_t *)((int32_t)destination_cursor + 1);
      }
      destination = destination + globalData_00bcaaa0;
      source = source + ((int32_t)(*(int32_t *)(param + 0xc) + (*(int32_t *)(param + 0xc) >> 0x1f & 3U)) >>
                        2);
      rows_remaining = rows_remaining + -1;
    } while (rows_remaining != 0);
  }
  return;

}
