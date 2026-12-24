/*
 * Project I.G.I. (2000) - decompiled function 004983D0
 *
 * Name      : OffscreenBuffer_Free
 * Module    : render
 * Signature : void OffscreenBuffer_Free(OffscreenBuffer * offscreenBuffer)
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

void OffscreenBuffer_Free(OffscreenBuffer * offscreenBuffer)
{
  rt_native_method_enter(0x004983D0u, "OffscreenBuffer_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((offscreenBuffer))))));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((offscreenBuffer)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 8)))) == globalData_00bcaaa8) {
    globalData_00bcaaa8 = 0;
    globalData_00bcaaa4 = 0;
    globalData_00bcaaa0 = 0;
  }
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((valueB + 8)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((valueB + 8)))) = 0;
  return;

}
