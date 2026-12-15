/*
 * Project I.G.I. (2000) - decompiled function 0043E7A0
 *
 * Name      : GenericPhysicsObj_Explode
 * Module    : genericphysicsobj
 * Signature : uint32_t GenericPhysicsObj_Explode(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

uint32_t GenericPhysicsObj_Explode(int32_t arg1, int32_t arg2)
{
  float fVal1;
  double * dPtr2;
  float fVal3;
  long double fVal4;
  long double fVal5;
  long double fVal6;
  float stackF_18;
  float stackF_14;
  uint64_t stackU_10;
  uint64_t stackU_8;

  dPtr2 = *(double **)(arg2 + 4);
  fVal4 = (long double)*(double *)(arg1 + 0x20) - (long double)*dPtr2;
  fVal5 = (long double)(*(double *)(arg1 + 0x28) - dPtr2[1]);
  fVal6 = (long double)(*(double *)(arg1 + 0x30) - dPtr2[2]);
  stackF_18 = (float)(fVal4 * (long double)*(float *)(arg1 + 0x70) +
                     fVal5 * (long double)*(float *)(arg1 + 0x7c) +
                     fVal6 * (long double)*(float *)(arg1 + 0x88));
  stackF_14 = (float)(fVal4 * (long double)*(float *)(arg1 + 0x74) +
                     fVal5 * (long double)*(float *)(arg1 + 0x80) +
                     fVal6 * (long double)*(float *)(arg1 + 0x8c));
  fVal1 = (float)(fVal4 * (long double)*(float *)(arg1 + 0x78) +
                 fVal5 * (long double)*(float *)(arg1 + 0x84) +
                 fVal6 * (long double)*(float *)(arg1 + 0x90));
  fVal3 = (*(float *)(*(int32_t *)(arg1 + 0x1b4) + 8) * 200.0) /
          SQRT(fVal1 * fVal1 + stackF_14 * stackF_14 + stackF_18 * stackF_18);
  stackF_18 = stackF_18 * fVal3;
  stackF_14 = stackF_14 * fVal3;
  stackU_10 = (uint64_t)(uint32_t)(fVal1 * fVal3);
  stackU_8 = 0;
  Body_AddForce(arg1 + 0xf0,&stackF_18);
  return;
}
