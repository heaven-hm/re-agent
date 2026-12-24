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
  uint32_t * terrain = (uint32_t *)igi_ptr((uintptr_t)(discardTerrain));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  uint32_t lod_index;
  uint32_t slot;

  for (slot = 0; slot != 6; slot = slot + 1) {
    info[slot] = terrain[240 / 4 + slot];
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  info[9] = 0x3f800000;
  info[10] = 0;
  info[0xb] = 0;
  info[0xc] = 0;
  info[0xd] = 0x3f800000;
  info[0xe] = 0;
  info[0xf] = 0;
  info[0x10] = 0;
  info[0x11] = 0x3f800000;
  info[0x12] = 0;
  lod_index = terrain[336 / 4];
  info[0x14] = 0;
  info[0x13] = igi_float_bits((__typeof__(1.0f))(int32_t)(0x40000000u >> (lod_index & 0x1f)));
  return;
}
