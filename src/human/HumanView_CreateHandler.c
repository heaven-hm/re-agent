/*
 * Project I.G.I. (2000) - decompiled function 004643A0
 *
 * Name      : HumanView_CreateHandler
 * Module    : human
 * Signature : void HumanView_CreateHandler(HumanView * humanView)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanView_CreateHandler(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  long double floatValue1;

  *(uint8_t *)(vector + 0xd8) = 0;
  *(uint8_t *)(vector + 0xd9) = 0;
  HumanView_ClearAngles((HumanView *)(uintptr_t)(vector));
  *(uint32_t *)(vector + 0x180) = 0;
  *(uint32_t *)(vector + 0x188) = 0;
  *(uint32_t *)(vector + 400) = 0;
  *(uint8_t *)(vector + 0x138) = 0;
  *(uint8_t *)(vector + 0x139) = 1;
  *(uint8_t *)(vector + 0x13a) = 0;
  *(uint32_t *)(vector + 0x184) = 0;
  *(uint32_t *)(vector + 0x18c) = 0;
  *(uint32_t *)(vector + 0x194) = 0;
  *(uint8_t *)(vector + 0x198) = 0;
  *(uint32_t *)(vector + 0x19c) = 0;
  *(uint32_t *)(vector + 0x1a0) = 0;
  *(uint32_t *)(vector + 0x1a4) = 0;
  *(uint32_t *)(vector + 0x1a8) = 0;
  *(uint32_t *)(vector + 0x1ac) = 0;
  *(uint32_t *)(vector + 0x1b0) = 0;
  *(uint32_t *)(vector + 0x1b4) = 0;
  *(uint32_t *)(vector + 0x1c4) = 0;
  HumanView_ClearWeaponAngles((HumanView *)(uintptr_t)(vector));
  floatValue1 = (long double)fptan((long double)0.7853981852531433);
  *(uint32_t *)(vector + 0x1ec) = 0;
  *(uint32_t *)(vector + 0x20c) = 0xffffffff;
  *(uint32_t *)(vector + 800) = 0;
  *(uint32_t *)(vector + 0x324) = 0;
  *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) = (float)floatValue1;
  floatValue1 = (long double)fptan((long double)0.5235987901687622);
  *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) = (float)floatValue1;
  return;

}
