/*
 * Project I.G.I. (2000) - decompiled function 0040DEF0
 *
 * Name      : HumanPlayer_ZiplineUpdate
 * Module    : human
 * Signature : void HumanPlayer_ZiplineUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_ZiplineUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040DEF0u, "HumanPlayer_ZiplineUpdate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  __typeof__(1.0) speed;
  __typeof__(1.0) previous;

  Human_GetClimbObject(((Human *)igi_ptr((uintptr_t)(humanPlayer))));
  previous = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0xdb0))));
  speed = -((__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0xdac)))) *
      (__typeof__(1.0))igi_bits_float(0x42b09e99u)) +
      previous * (__typeof__(1.0))igi_bits_float(0x3f7d70a4u);
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x664))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0xda4)));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x668))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0xda8)));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x66c))) = *((uint32_t *)igi_ptr((uintptr_t)(human + 0xdac)));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0xdb0))) = igi_float_bits(speed);
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x664))) = igi_float_bits(speed *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x664)))));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x668))) = igi_float_bits(speed *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x668)))));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x66c))) = igi_float_bits(speed *
      (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x66c)))));
  return;

}
