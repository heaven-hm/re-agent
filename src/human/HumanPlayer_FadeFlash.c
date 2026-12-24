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
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint32_t * flash = ((uint32_t *)igi_ptr((uintptr_t)((human + 0xddc))));
  __typeof__(1.0) value = igi_bits_float(*flash);

  if (igi_x87_equal(value, 0.0)) {
    return;
  }
  if (!(value > 1.0)) {
    value = value - 0.01666666753590107;
  }
  else {
    value = value - 0.011111111380159855;
  }
  *flash = igi_float_bits(value);
  if (!(value >= 0.0)) {
    *flash = 0;
  }
  return;

}
