/*
 * Project I.G.I. (2000) - decompiled function 004659E0
 *
 * Name      : HumanTaskViewReset
 * Module    : human
 * Signature : void HumanTaskViewReset(HumanView * humanView)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanTaskViewReset(HumanView * humanView)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(humanView));
  long double floatValue1;

  floatValue1 = (long double)fptan((long double)0.7853981852531433);
  *(uint32_t *)(vector + 0x1ec) = 0;
  *(float *)(uintptr_t)(int64_t)((vector + 0x1e4)) = (float)floatValue1;
  floatValue1 = (long double)fptan((long double)0.5235987901687622);
  *(float *)(uintptr_t)(int64_t)((vector + 0x1e8)) = (float)floatValue1;
  return;

}
