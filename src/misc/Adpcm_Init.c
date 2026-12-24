/*
 * Project I.G.I. (2000) - decompiled function 00496420
 *
 * Name      : Adpcm_Init
 * Module    : misc
 * Signature : uint32_t Adpcm_Init(uint16_t * state, uint16_t channels)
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

uint32_t Adpcm_Init(uint16_t * state, uint16_t channels)
{
  rt_native_method_enter(0x00496420u, "Adpcm_Init", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(state)), (uint64_t)(uint32_t)(channels));
  *state = channels;
  state[3] = 0;
  state[1] = 0;
  state[4] = 0;
  state[2] = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((state + 5)))) = 0;
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(state))));
}
