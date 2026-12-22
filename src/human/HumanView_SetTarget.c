/*
 * Project I.G.I. (2000) - decompiled function 00465920
 *
 * Name      : HumanView_SetTarget
 * Module    : human
 * Signature : uint32_t HumanView_SetTarget(int32_t vector, uint32_t * target, uint32_t flag)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_SetTarget(int32_t vector, uint32_t * target, uint32_t flag)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  *(uint8_t *)(vector + 0x198) = flag;
  if (target == (uint32_t *)0x0) {
    *(uint32_t *)(vector + 0x180) = 0;
    *(uint32_t *)(vector + 0x188) = 0;
    *(uint32_t *)(vector + 400) = 0;
    *(uint32_t *)(vector + 0x184) = 0;
    *(uint32_t *)(vector + 0x18c) = 0;
    *(uint32_t *)(vector + 0x194) = 0;
    return 0;
  }
  uintPtr2 = (uint32_t *)(vector + 0x180);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *target;
    target = target + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return 0;
}
