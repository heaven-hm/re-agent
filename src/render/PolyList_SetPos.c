/*
 * Project I.G.I. (2000) - decompiled function 0049A430
 *
 * Name      : PolyList_SetPos
 * Module    : render
 * Signature : void PolyList_SetPos(PolyList * polyList, const Vec3d * pos)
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

void PolyList_SetPos(PolyList * polyList, const Vec3d * pos)
{
  rt_native_method_enter(0x0049A430u, "PolyList_SetPos", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(polyList)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(pos)));
  int32_t base = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((polyList)))));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  int32_t word_index;

  for (word_index = 0; word_index != 6; word_index = word_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)((uint32_t)base + 0x20u + (uint32_t)word_index * 4u))) = position[word_index];
  }
  return;
}
