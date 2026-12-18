/*
 * Project I.G.I. (2000) - decompiled function 004806E0
 *
 * Name      : FireBall_Run
 * Module    : misc
 * Signature : void FireBall_Run(FireBall * fireBall)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FireBall_Run(FireBall * fireBall)
{
  int32_t factorB = (int32_t)igi_guest_addr((const void *)(fireBall));
  int32_t texAnimCount;
  int32_t stackInt_8;

  if (0 < *(int32_t *)(factorB + 0xfc)) {
    *(int32_t *)(factorB + 0xfc) = *(int32_t *)(factorB + 0xfc) + -1;
    return;
  }
  texAnimCount = ModelLod_GetTexAnimCount((ModelLod *)(uintptr_t)(**(uint32_t **)(factorB + 0x6c)));
  if (texAnimCount == 0) {
    *(uint32_t *)(factorB + 0xf0) = 0xffffffff;
  }
  else {
    texAnimCount = ModelLod_GetTexAnimFrames((ModelLod *)(uintptr_t)(**(uint32_t **)(factorB + 0x6c)), (int)(0));
    stackInt_8 = (int32_t)(int64_t)
                    ROUND(((long double)(*(int32_t *)(factorB + 0xf8) - *(int32_t *)(factorB + 0xf4)) /
                          (long double)*(int32_t *)(factorB + 0x108)) * (long double)texAnimCount);
    *(int32_t *)(factorB + 0xf0) = stackInt_8 % texAnimCount;
  }
  if (*(int32_t *)(factorB + 0xf4) == 0) {
    Task_Delete((Task *)(uintptr_t)(factorB));
    return;
  }
  *(int32_t *)(factorB + 0xf4) = *(int32_t *)(factorB + 0xf4) + -1;
  return;

}
