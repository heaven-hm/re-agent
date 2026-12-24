/*
 * Project I.G.I. (2000) - decompiled function 0052C510
 *
 * Name      : DiscardTerrain_GetInfo
 * Module    : discardterrain
 * Signature : void DiscardTerrain_GetInfo(DiscardTerrain * discardTerrain, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_GetInfo(DiscardTerrain * discardTerrain, ObjInfo * objInfo)
{
  rt_native_method_enter(0x0052C510u, "DiscardTerrain_GetInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(discardTerrain)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(objInfo)));
  int32_t terrain_object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((discardTerrain)))));
  uint32_t * obj_info = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  uint32_t lod_index;
  int32_t word_count;
  uint32_t * source_word;
  uint32_t * target_word;

  for (word_count = 0; word_count != 6; word_count = word_count + 1) {
    obj_info[word_count] = *((uint32_t *)igi_ptr((uintptr_t)((terrain_object + 0xf0 + word_count * 4))));
  }
  obj_info[6] = 0;
  obj_info[7] = 0;
  obj_info[8] = 0;
  obj_info[9] = 0x3f800000;
  obj_info[10] = 0;
  obj_info[0xb] = 0;
  obj_info[0xc] = 0;
  obj_info[0xd] = 0x3f800000;
  obj_info[0xe] = 0;
  obj_info[0xf] = 0;
  obj_info[0x10] = 0;
  obj_info[0x11] = 0x3f800000;
  obj_info[0x12] = 0;
  lod_index = *((uint32_t *)igi_ptr((uintptr_t)((terrain_object + 0x150))));
  obj_info[0x14] = 0;
  obj_info[0x13] = igi_float_bits(0x40000000 >> ((uint8_t)lod_index & 0x1f));
  return;

}
