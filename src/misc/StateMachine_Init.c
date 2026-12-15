/*
 * Project I.G.I. (2000) - decompiled function 004EC190
 *
 * Name      : StateMachine_Init
 * Module    : misc
 * Signature : uint32_t StateMachine_Init(uint32_t * stateMachine, uint32_t input, int32_t states, int32_t state, uint32_t comboCount, uint32_t combos)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t StateMachine_Init(uint32_t * stateMachine, uint32_t input, int32_t states, int32_t state, uint32_t comboCount, uint32_t combos)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  *stateMachine = input;
  stateMachine[1] = states;
  stateMachine[2] = 0;
  stateMachine[3] = 0xffffffff;
  stateMachine[4] = state;
  stateMachine[5] = *(uint32_t *)(states + state * 4);
  stateMachine[6] = comboCount;
  stateMachine[8] = combos;
  stateMachine[7] = 0xffffffff;
  uintPtr2 = stateMachine + 9;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  return 0;
}
