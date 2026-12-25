/*
 * Project I.G.I. (2000) - decompiled function 004192E0
 *
 * Name      : BackgroundFX_SetTransform
 * Module    : fx
 * Signature : void BackgroundFX_SetTransform(BgTransform * bgTransform, float floatValue, float floatValue3, float floatValue4, float floatValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_SetTransform(BgTransform * bgTransform, float floatValue, float floatValue3, float floatValue4, float floatValue5)
{
  rt_native_method_enter(0x004192E0u, "BackgroundFX_SetTransform", 5u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bgTransform)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue3), (uint64_t)(uint32_t)(floatValue4), (uint64_t)(uint32_t)(floatValue5));
  uint32_t * task = (uint32_t *)igi_ptr((uintptr_t)(bgTransform));
  __typeof__(1.0) angle = (__typeof__(1.0))floatValue;
  __typeof__(1.0) scale = (__typeof__(1.0))floatValue3;
  __typeof__(1.0) cosine = (__typeof__(1.0))fcos(angle);
  __typeof__(1.0) sine = (__typeof__(1.0))fsin(angle);

  task[0] = igi_float_bits((__typeof__(1.0f))(cosine * scale));
  task[1] = igi_float_bits((__typeof__(1.0f))(sine * scale));
  task[2] = igi_float_bits((__typeof__(1.0f))(-sine * scale));
  task[3] = igi_float_bits((__typeof__(1.0f))(cosine * scale));
  task[4] = igi_float_bits(floatValue4);
  task[5] = igi_float_bits(floatValue5);
  task[6] = igi_float_bits(floatValue3);
  return;
}
