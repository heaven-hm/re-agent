/*
 * Project I.G.I. (2000) - decompiled function 00411350
 *
 * Name      : HumanPlayer_FadeFlash
 * Module    : human
 * Signature : void HumanPlayer_FadeFlash(HumanPlayer * humanPlayer)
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

void HumanPlayer_FadeFlash(HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x00411350u, "HumanPlayer_FadeFlash", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t *timer = ((uint32_t *)igi_ptr((uintptr_t)((human + 0xddc))));

  if (igi_bits_float(*timer) != 0.0) {
    uint32_t decrement = igi_bits_float(*timer) <= 1.0 ? 0x3c888889u : 0x3c360b61u;
    uint32_t updated = igi_float_bits(igi_bits_float(*timer) - igi_bits_float(decrement));
    *timer = updated;
    if (igi_bits_float(updated) < 0.0) {
      *timer = 0;
    }
  }
  return;

}
