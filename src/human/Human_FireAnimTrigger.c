/*
 * Project I.G.I. (2000) - decompiled function 004613D0
 *
 * Name      : Human_FireAnimTrigger
 * Module    : human
 * Signature : void Human_FireAnimTrigger(int32_t parameter1)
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

void Human_FireAnimTrigger(int32_t parameter1)
{
  double localValue_18;
  double localValue_10;
  double localValue_8;

  *(uint32_t *)(parameter1 + 0x538) = 0xffffffff;
  BoneObj_GetEvents(parameter1 + 0x534,parameter1 + 0x68);
  if (*(int32_t *)(parameter1 + 0x538) != -1) {
    localValue_18 = (double)(*(float *)(parameter1 + 0x78) * *(float *)(parameter1 + 0x544) +
                        *(float *)(parameter1 + 0x7c) * *(float *)(parameter1 + 0x548) +
                        *(float *)(parameter1 + 0x80) * *(float *)(parameter1 + 0x54c) +
                       (float)*(double *)(parameter1 + 0x20));
    localValue_10 = (double)(*(float *)(parameter1 + 0x84) * *(float *)(parameter1 + 0x544) +
                        *(float *)(parameter1 + 0x88) * *(float *)(parameter1 + 0x548) +
                        *(float *)(parameter1 + 0x8c) * *(float *)(parameter1 + 0x54c) +
                       (float)*(double *)(parameter1 + 0x28));
    localValue_8 = (double)(*(float *)(parameter1 + 0x90) * *(float *)(parameter1 + 0x544) +
                       *(float *)(parameter1 + 0x94) * *(float *)(parameter1 + 0x548) +
                       *(float *)(parameter1 + 0x98) * *(float *)(parameter1 + 0x54c) +
                      (float)*(double *)(parameter1 + 0x30));
    AnimTrigger_Fire(*(int32_t *)(parameter1 + 0x538),parameter1,&localValue_18);
  }
  return;
}
