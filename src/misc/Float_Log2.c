/*
 * Project I.G.I. (2000) - decompiled function 00499FF0
 *
 * Name      : Float_Log2
 * Module    : misc
 * Signature : uint32_t Float_Log2(int32_t bits)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

#define FLOAT_ONE_BITS 0x3f800000

uint32_t Float_Log2(int32_t bits)
{
  rt_native_method_enter(0x00499FF0u, "Float_Log2", 1u, (uint64_t)(uint32_t)(bits));
  /* Unsigned distance above 1.0f; the signed test rejects everything below
   * 1.0f (and every negative bit pattern) before the shift. */
  uint32_t aboveOne = (uint32_t)bits + (0u - FLOAT_ONE_BITS);
  if (aboveOne == 0 || bits < FLOAT_ONE_BITS) {
    return 0;
  }
  return aboveOne >> 0x14;
}
