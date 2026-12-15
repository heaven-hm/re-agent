/*
 * Project I.G.I. (2000) - decompiled function 004613D0
 *
 * Name      : Human_FireAnimTrigger
 * Module    : human
 * Signature : uint32_t Human_FireAnimTrigger(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_FireAnimTrigger(int32_t arg1)
{
  double local_18;
  double local_10;
  double local_8;

  *(uint32_t *)(arg1 + 0x538) = 0xffffffff;
  BoneObj_GetEvents(arg1 + 0x534,arg1 + 0x68);
  if (*(int32_t *)(arg1 + 0x538) != -1) {
    local_18 = (double)(*(float *)(arg1 + 0x78) * *(float *)(arg1 + 0x544) +
                        *(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0x548) +
                        *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x54c) +
                       (float)*(double *)(arg1 + 0x20));
    local_10 = (double)(*(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x544) +
                        *(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x548) +
                        *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x54c) +
                       (float)*(double *)(arg1 + 0x28));
    local_8 = (double)(*(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x544) +
                       *(float *)(arg1 + 0x94) * *(float *)(arg1 + 0x548) +
                       *(float *)(arg1 + 0x98) * *(float *)(arg1 + 0x54c) +
                      (float)*(double *)(arg1 + 0x30));
    AnimTrigger_Fire(*(int32_t *)(arg1 + 0x538),arg1,&local_18);
  }
  return;
}
