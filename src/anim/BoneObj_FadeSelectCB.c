/*
 * Project I.G.I. (2000) - decompiled function 004D63B0
 *
 * Name      : BoneObj_FadeSelectCB
 * Module    : anim
 * Signature : int BoneObj_FadeSelectCB(Fade * fade)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_FadeSelectCB(Fade * fade)
{
  rt_native_method_enter(0x004D63B0u, "BoneObj_FadeSelectCB", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fade)));
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(fade));

  uint32_t floatValue1 = igi_float_bits(igi_bits_float(filePtr[0]) + igi_bits_float(0x3f800000u));
  filePtr[0] = floatValue1;
  if (igi_bits_float(filePtr[1]) <= igi_bits_float(floatValue1)) {
    filePtr[2] = 0;
    return (int)(filePtr[3]);
  }
  filePtr[2] = igi_float_bits(igi_bits_float(0x3f800000u) - igi_bits_float(floatValue1) / igi_bits_float(filePtr[1]));
  return -1;

}
