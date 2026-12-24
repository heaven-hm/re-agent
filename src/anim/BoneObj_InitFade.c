/*
 * Project I.G.I. (2000) - decompiled function 004D5FD0
 *
 * Name      : BoneObj_InitFade
 * Module    : anim
 * Signature : void BoneObj_InitFade(Fade * fade, uint32_t duration_bits, int32_t result_value)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_InitFade(Fade * fade, uint32_t duration_bits, int32_t result_value)
{
  rt_native_method_enter(0x004D5FD0u, "BoneObj_InitFade", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade)), (uint64_t)(uint32_t)(duration_bits), (uint64_t)(uint32_t)(result_value));
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(fade));
  uint32_t duration = duration_bits;
  uint32_t result = (uint32_t)result_value;
  *filePtr = 0;
  filePtr[1] = duration;
  filePtr[2] = 0x3f800000;
  filePtr[3] = result;
  return;

}
