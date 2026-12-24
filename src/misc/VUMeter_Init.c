/*
 * Project I.G.I. (2000) - decompiled function 004712E0
 *
 * Name      : VUMeter_Init
 * Module    : misc
 * Signature : void VUMeter_Init(VUMeter * vuMeter, int intValue, float floatValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void VUMeter_Init(VUMeter * vuMeter, int intValue, uint32_t decay_bits)
{
  rt_native_method_enter(0x004712E0u, "VUMeter_Init", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vuMeter)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(decay_bits));
  rt_native_method_enter(0x004712E0u, "VUMeter_Init", 3u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vuMeter))))),
                         (uint64_t)(uint32_t)(intValue),
                         (uint64_t)(uint32_t)(decay_bits));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(vuMeter));
  uint32_t period = (uint32_t)(intValue);

  /* Retail zeroes the five leading dwords, writes the period at +0x10 and the decay float
     bits at +8. */
  matrix[0] = 0;
  matrix[1] = 0;
  matrix[2] = 0;
  matrix[3] = 0;
  matrix[4] = 0;
  matrix[4] = period;
  matrix[2] = decay_bits;
  return;
}
