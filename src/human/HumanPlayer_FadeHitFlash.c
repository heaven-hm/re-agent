/*
 * Project I.G.I. (2000) - decompiled function 00411300
 *
 * Name      : HumanPlayer_FadeHitFlash
 * Module    : human
 * Signature : void HumanPlayer_FadeHitFlash(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FadeHitFlash(HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x00411300u, "HumanPlayer_FadeHitFlash", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  int32_t intValue3;
  for (intValue3 = 0; intValue3 != 4; intValue3 = intValue3 + 1) {
    uint32_t *entry = ((uint32_t *)igi_ptr((uintptr_t)((human + 0xdcc + intValue3 * 4))));
    if (igi_bits_float(*entry) != 0.0) {
      uint32_t updated = igi_float_bits(igi_bits_float(*entry) - igi_bits_float(0x3cb60b61u));
      *entry = updated;
      if (igi_bits_float(updated) < 0.0) {
        *entry = 0;
      }
    }
  }
  return;

}
