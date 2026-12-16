/*
 * Project I.G.I. (2000) - decompiled function 004D5FD0
 *
 * Name      : BoneObj_InitFade
 * Module    : anim
 * Signature : void BoneObj_InitFade(Fade * f, float arg2, int arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_InitFade(Fade * f, float arg2, int arg3)
{
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(f));
  uint32_t duration = (uint32_t)(arg2);
  uint32_t result = (uint32_t)(arg3);
  *filePtr = 0;
  filePtr[1] = duration;
  filePtr[2] = 0x3f800000;
  filePtr[3] = result;
  return;

}
