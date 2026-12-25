/*
 * Project I.G.I. (2000) - decompiled function 004A4CB0
 *
 * Name      : HandiCamFilter_Run
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Run(HandiCamFilter * handiCamFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Run(HandiCamFilter * handiCamFilter)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(handiCamFilter));
  int32_t now = (int32_t)Timer_GetMs();
  int32_t elapsed_ms = now - *(int32_t *)igi_ptr((uintptr_t)(task + 0x50u));
  __typeof__(0.0L) animation_time = (__typeof__(0.0L))elapsed_ms * (__typeof__(0.0L))(__typeof__(0.0f))0.024 +
                                    (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)0x00936038u));
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)0x00936038u) = (__typeof__(0.0f))animation_time;
  __typeof__(0.0L) visibility = (__typeof__(0.0L))elapsed_ms * (__typeof__(0.0L))(__typeof__(0.0f))0.001 +
                                (__typeof__(0.0L))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(task + 0x4cu)));
  *(__typeof__(0.0f) *)igi_ptr((uintptr_t)(task + 0x4cu)) = (__typeof__(0.0f))visibility;
  if (visibility > (__typeof__(0.0L))(__typeof__(0.0f))1.5) {
    *(uint32_t *)igi_ptr((uintptr_t)(task + 0x4cu)) = 0u;
  }
  *(int32_t *)igi_ptr((uintptr_t)(task + 0x50u)) = now;
  return;

}
