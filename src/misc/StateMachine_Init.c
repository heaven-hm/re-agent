/*
 * Project I.G.I. (2000) - decompiled function 004EC190
 *
 * Name      : StateMachine_Init
 * Module    : misc
 * Signature : uint32_t StateMachine_Init(uint32_t * stateMachine, uint32_t input, int32_t states, int32_t state, uint32_t comboCount, uint32_t combos)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t StateMachine_Init(uint32_t * stateMachine, uint32_t input, int32_t states, int32_t state, uint32_t comboCount, uint32_t combos)
{
  rt_native_method_enter(0x004EC190u, "StateMachine_Init", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(stateMachine)), (uint64_t)(uint32_t)(input), (uint64_t)(uint32_t)(states), (uint64_t)(uint32_t)(state), (uint64_t)(uint32_t)(comboCount), (uint64_t)(uint32_t)(combos));
  uint32_t base = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((stateMachine)))));
  int32_t word_index;

  *(uint32_t *)igi_ptr((uintptr_t)(base)) = input;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 4)) = (uint32_t)states;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 8)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0xc)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x10)) = (uint32_t)state;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x14)) = *(uint32_t *)igi_ptr((uintptr_t)(states + state * 4));
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x18)) = comboCount;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x1c)) = 0xffffffff;
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x20)) = combos;
  for (word_index = 0; word_index < 10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(base + 0x24 + word_index * 4)) = 0;
  }
  return 0;
}
