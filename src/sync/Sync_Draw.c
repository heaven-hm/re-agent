/*
 * Project I.G.I. (2000) - decompiled function 00508E40
 *
 * Name      : Sync_Draw
 * Module    : sync
 * Signature : void Sync_Draw(Sync * sync)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sync.h"

void Sync_Draw(Sync * sync)
{
  int32_t * queue = (int32_t *)igi_ptr((uintptr_t)(sync));
  uint32_t * flip_flag;
  int32_t rect_top;
  int32_t rect_left;
  int32_t surface_stride;
  int32_t surface_origin;
  int32_t sync_address;
  int32_t clear_count;
  int32_t entry_index;
  int32_t * entry_cursor;
  int32_t * primitive_words;
  int32_t aiStack_28 [4];
  int32_t stackInt_18;
  int32_t stackInt_14;
  int32_t stackInt_10;
  int32_t stackInt_c;
  int32_t surface_offset;
  uint32_t stackUint_4;

  sync_address = (int32_t)queue;
  flip_flag = (uint32_t *)((int32_t)queue + 0x20);
  if (*flip_flag == 0) {
    queue = (int32_t *)((int32_t)queue + 0x66c);
  }
  else {
    queue = (int32_t *)((int32_t)queue + 0x348);
  }
  entry_index = 0;
  *(uint32_t *)(sync_address + 0x20) = *flip_flag ^ 1;
  if (*queue < 1) {
    *queue = 0;
    return;
  }
  entry_cursor = queue + 2;
  do {
    rect_top = *entry_cursor;
    rect_left = entry_cursor[-1];
    surface_stride = **(int32_t **)(sync_address + 0x990);
    surface_origin = (*(int32_t **)(sync_address + 0x990))[2];
    primitive_words = aiStack_28;
    for (clear_count = 10; clear_count != 0; clear_count = clear_count + -1) {
      *primitive_words = 0;
      primitive_words = primitive_words + 1;
    }
    aiStack_28[1] = Display_GetBlitPrim();
    stackUint_4 = 0;
    stackInt_18 = entry_cursor[-1];
    stackInt_14 = *entry_cursor;
    aiStack_28[3] = **(int32_t **)(sync_address + 0x990) << 2;
    stackInt_10 = entry_cursor[1];
    stackInt_c = entry_cursor[2];
    surface_offset = surface_origin + (rect_top * surface_stride + rect_left) * 2;
    Display_DrawPrimitive((void *)(uintptr_t)(aiStack_28));
    entry_index = entry_index + 1;
    entry_cursor = entry_cursor + 4;
  } while (entry_index < *queue);
  *queue = 0;
  return;

}
