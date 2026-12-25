/*
 * Project I.G.I. (2000) - decompiled function 004B0DC0
 *
 * Name      : RenderMode_Init
 * Module    : render
 * Signature : void RenderMode_Init(void)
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

void RenderMode_Init(void)
{
  rt_native_method_enter(0x004B0DC0u, "RenderMode_Init", 0u);
  int32_t word_index;

  for (word_index = 0; word_index < 0x410; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00a950a0 + word_index * 4)) = 0;
  }
  for (word_index = 0; word_index < 0x82; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00a94e80 + word_index * 4)) = 0;
  }
  for (word_index = 0; word_index < 0x100; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(0x00a94a80 + word_index * 4)) = 0;
  }
  *(uint32_t *)igi_ptr((uintptr_t)(0x00942304)) = 8;
  *(uint32_t *)igi_ptr((uintptr_t)(0x00a94a64)) = 0xffffffff;
  return;

}
