/*
 * Project I.G.I. (2000) - decompiled function 004B0F30
 *
 * Name      : RenderMode_Select
 * Module    : render
 * Signature : void RenderMode_Select(int intValue)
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

void RenderMode_Select(int intValue)
{
  rt_native_method_enter(0x004B0F30u, "RenderMode_Select", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t mode = (uint32_t)(intValue);
  int32_t word_index;

  if (mode != *(uint32_t *)igi_ptr((uintptr_t)(0x00a94a64))) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00a94a64)) = mode;
    for (word_index = 0; word_index < 0x82; word_index = word_index + 1) {
      *(uint32_t *)igi_ptr((uintptr_t)(0x00a94e80 + word_index * 4)) =
          *(uint32_t *)igi_ptr((uintptr_t)(0x00a950a0 + mode * 0x208 + word_index * 4));
    }
  }
  return;

}
