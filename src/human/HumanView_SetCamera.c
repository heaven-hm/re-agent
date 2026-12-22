/*
 * Project I.G.I. (2000) - decompiled function 004658D0
 *
 * Name      : HumanView_SetCamera
 * Module    : human
 * Signature : void HumanView_SetCamera(HumanView * humanView, const double * pos, const Matrix * rot)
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

void HumanView_SetCamera(HumanView * humanView, const double * pos, const Matrix * rot)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * rotation = (uint32_t *)igi_ptr((uintptr_t)(rot));
  int32_t intValue1;
  uint32_t * uintPtr2;

  *(uint8_t *)(vector + 0x13a) = 1;
  uintPtr2 = (uint32_t *)(vector + 0x140);
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *position;
    position = position + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = (uint32_t *)(vector + 0x158);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = *rotation;
    rotation = rotation + 1;
    uintPtr2 = uintPtr2 + 1;
  }
  return;

}
