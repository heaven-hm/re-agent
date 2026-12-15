/*
 * Project I.G.I. (2000) - decompiled function 00465920
 *
 * Name      : HumanView_SetTarget
 * Module    : human
 * Signature : void HumanView_SetTarget(int32_t parameter1,uint32_t *parameter2,uint8_t parameter3)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_SetTarget(int32_t parameter1,uint32_t *parameter2,uint8_t parameter3)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  *(uint8_t *)(parameter1 + 0x198) = parameter3;
  if (parameter2 == (uint32_t *)0x0) {
    *(uint32_t *)(parameter1 + 0x180) = 0;
    *(uint32_t *)(parameter1 + 0x188) = 0;
    *(uint32_t *)(parameter1 + 400) = 0;
    *(uint32_t *)(parameter1 + 0x184) = 0;
    *(uint32_t *)(parameter1 + 0x18c) = 0;
    *(uint32_t *)(parameter1 + 0x194) = 0;
    return;
  }
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x180);
  for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer2 = *parameter2;
    parameter2 = parameter2 + 1;
    unsignedPointer2 = unsignedPointer2 + 1;
  }
  return;
}
