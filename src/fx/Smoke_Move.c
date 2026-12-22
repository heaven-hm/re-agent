/*
 * Project I.G.I. (2000) - decompiled function 00437AD0
 *
 * Name      : Smoke_Move
 * Module    : fx
 * Signature : void Smoke_Move(Smoke * smoke, MoveArg * moveArg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_Move(Smoke * smoke, MoveArg * moveArg)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoke));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(moveArg));
  double * doublePtr1;
  float * floatPtr2;
  int32_t intValue3;
  double * doublePtr4;
  double * doublePtr5;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  floatPtr2 = (float *)valueA[1];
  doublePtr1 = (double *)(task + 0x40);
  localVar_20 = (double)(*floatPtr2 * (float)*(double *)(task + 0x130) +
                     floatPtr2[1] * (float)*(double *)(task + 0x138) +
                     floatPtr2[2] * (float)*(double *)(task + 0x140));
  localVar_18 = (double)(floatPtr2[3] * (float)*(double *)(task + 0x130) +
                     floatPtr2[4] * (float)*(double *)(task + 0x138) +
                     floatPtr2[5] * (float)*(double *)(task + 0x140));
  localVar_10 = (double)(floatPtr2[6] * (float)*(double *)(task + 0x130) +
                     floatPtr2[7] * (float)*(double *)(task + 0x138) +
                     floatPtr2[8] * (float)*(double *)(task + 0x140));
  doublePtr4 = &localVar_20;
  doublePtr5 = doublePtr1;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *(uint32_t *)doublePtr5 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
  }
  *doublePtr1 = *(double *)*valueA + *doublePtr1;
  *(double *)(task + 0x48) = *(double *)(*valueA + 8) + *(double *)(task + 0x48);
  *(double *)(task + 0x50) = *(double *)(*valueA + 0x10) + *(double *)(task + 0x50);
  return;

}
