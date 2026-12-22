/*
 * Project I.G.I. (2000) - decompiled function 004613D0
 *
 * Name      : Human_FireAnimTrigger
 * Module    : human
 * Signature : void Human_FireAnimTrigger(Human * human2)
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

void Human_FireAnimTrigger(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  double localVar_18;
  double localVar_10;
  double localVar_8;

  *(uint32_t *)(human + 0x538) = 0xffffffff;
  BoneObj_GetEvents(human + 0x534,human + 0x68);
  if (*(int32_t *)(human + 0x538) != -1) {
    localVar_18 = (double)(*(float *)(human + 0x78) * *(float *)(human + 0x544) +
                        *(float *)(human + 0x7c) * *(float *)(human + 0x548) +
                        *(float *)(human + 0x80) * *(float *)(human + 0x54c) +
                       (float)*(double *)(human + 0x20));
    localVar_10 = (double)(*(float *)(human + 0x84) * *(float *)(human + 0x544) +
                        *(float *)(human + 0x88) * *(float *)(human + 0x548) +
                        *(float *)(human + 0x8c) * *(float *)(human + 0x54c) +
                       (float)*(double *)(human + 0x28));
    localVar_8 = (double)(*(float *)(human + 0x90) * *(float *)(human + 0x544) +
                       *(float *)(human + 0x94) * *(float *)(human + 0x548) +
                       *(float *)(human + 0x98) * *(float *)(human + 0x54c) +
                      (float)*(double *)(human + 0x30));
    AnimTrigger_Fire((int)(*(int32_t *)(human + 0x538)), (void *)(uintptr_t)(human), (void *)(uintptr_t)(&localVar_18));
  }
  return;

}
