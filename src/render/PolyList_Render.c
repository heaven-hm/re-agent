/*
 * Project I.G.I. (2000) - decompiled function 0049A3C0
 *
 * Name      : PolyList_Render
 * Module    : render
 * Signature : void PolyList_Render(PolyList * polyList)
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

void PolyList_Render(PolyList * polyList)
{
  rt_native_method_enter(0x0049A3C0u, "PolyList_Render", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(polyList)));
  uint8_t * item = (uint8_t *)igi_ptr((uintptr_t)polyList);
  union { __typeof__(1.0) value; uint64_t bits; } px, py, pz, originX, originY, originZ;
  __typeof__(1.0) depth;
  int32_t slotId;

  if (*((uint32_t *)igi_ptr((uintptr_t)(item + 0x9c))) == 0u) {
    return;
  }
  px.bits = *((uint64_t *)igi_ptr((uintptr_t)(item + 0x20)));
  py.bits = *((uint64_t *)igi_ptr((uintptr_t)(item + 0x28)));
  pz.bits = *((uint64_t *)igi_ptr((uintptr_t)(item + 0x30)));
  originX.bits = *((uint64_t *)igi_ptr((uintptr_t)0x00bcab08u));
  originY.bits = *((uint64_t *)igi_ptr((uintptr_t)0x00bcab10u));
  originZ.bits = *((uint64_t *)igi_ptr((uintptr_t)0x00bcab18u));
  depth = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00bcaaf8u))) * (px.value - originX.value)
        + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00bcaafcu))) * (py.value - originY.value)
        + (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)0x00bcab00u))) * (pz.value - originZ.value);
  slotId = SortRender_Add(0x0049A390, 4, (int32_t)igi_float_bits(depth));
  *((uint32_t *)igi_ptr((uintptr_t)slotId)) = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(polyList))));
  return;
}
