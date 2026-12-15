/*
 * Project I.G.I. (2000) - decompiled function 00437AD0
 *
 * Name      : Smoke_Move
 * Module    : fx
 * Signature : void Smoke_Move(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Move(int32_t parameter1,int32_t *parameter2)
{
  double *doublePointer1;
  float *floatPointer2;
  int32_t integerValue3;
  double *doublePointer4;
  double *doublePointer5;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  floatPointer2 = (float *)parameter2[1];
  doublePointer1 = (double *)(parameter1 + 0x40);
  localValue_20 = (double)(*floatPointer2 * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer2[1] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer2[2] * (float)*(double *)(parameter1 + 0x140));
  localValue_18 = (double)(floatPointer2[3] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer2[4] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer2[5] * (float)*(double *)(parameter1 + 0x140));
  localValue_10 = (double)(floatPointer2[6] * (float)*(double *)(parameter1 + 0x130) +
                     floatPointer2[7] * (float)*(double *)(parameter1 + 0x138) +
                     floatPointer2[8] * (float)*(double *)(parameter1 + 0x140));
  doublePointer4 = &localValue_20;
  doublePointer5 = doublePointer1;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer5 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
  }
  *doublePointer1 = *(double *)*parameter2 + *doublePointer1;
  *(double *)(parameter1 + 0x48) = *(double *)(*parameter2 + 8) + *(double *)(parameter1 + 0x48);
  *(double *)(parameter1 + 0x50) = *(double *)(*parameter2 + 0x10) + *(double *)(parameter1 + 0x50);
  return;
}
