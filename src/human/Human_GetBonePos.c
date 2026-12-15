/*
 * Project I.G.I. (2000) - decompiled function 0048A340
 *
 * Name      : Human_GetBonePos
 * Module    : human
 * Signature : uint32_t Human_GetBonePos(float *arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_GetBonePos(float *arg1, int32_t arg2, int32_t arg3)
{
  float * fPtr1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;

  fPtr1 = (float *)(*(int32_t *)(arg2 + 0x70) + 0x18 + arg3 * 0x84);
  fVal10 = *fPtr1;
  fVal11 = fPtr1[1];
  fVal12 = fPtr1[2];
  fVal2 = *(float *)(arg2 + 0x94);
  fVal3 = *(float *)(arg2 + 0x88);
  fVal4 = *(float *)(arg2 + 0x7c);
  fVal5 = *(float *)(arg2 + 0x98);
  fVal6 = *(float *)(arg2 + 0x8c);
  fVal7 = *(float *)(arg2 + 0x80);
  fVal8 = *(float *)(arg2 + 0x518);
  fVal9 = *(float *)(arg2 + 0x51c);
  *arg1 = fVal10 * *(float *)(arg2 + 0x78) +
             fVal11 * *(float *)(arg2 + 0x84) + fVal12 * *(float *)(arg2 + 0x90) +
             *(float *)(arg2 + 0x514);
  arg1[1] = fVal10 * fVal4 + fVal11 * fVal3 + fVal12 * fVal2 + fVal8;
  arg1[2] = fVal10 * fVal7 + fVal11 * fVal6 + fVal12 * fVal5 + fVal9;
  return;
}
