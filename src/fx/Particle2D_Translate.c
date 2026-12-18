/*
 * Project I.G.I. (2000) - decompiled function 004FE610
 *
 * Name      : Particle2D_Translate
 * Module    : fx
 * Signature : void Particle2D_Translate(Particle2DTask * particle2DTask, const double * doublePtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Translate(Particle2DTask * particle2DTask, const double * doublePtr)
{
  int32_t particleSystem = (int32_t)igi_guest_addr((const void *)(particle2DTask));
  double * delta = (double *)igi_ptr((uintptr_t)(doublePtr));
  double * doublePtr1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < *(int32_t *)(particleSystem + 0xf0)) {
    do {
      intValue2 = intValue2 + 1;
      doublePtr1 = *(double **)(*(int32_t *)(particleSystem + 0x6c) + -4 + intValue2 * 4);
      *doublePtr1 = *doublePtr1 + *delta;
      doublePtr1[1] = delta[1] + doublePtr1[1];
      doublePtr1[2] = doublePtr1[2] + delta[2];
    } while (intValue2 < *(int32_t *)(particleSystem + 0xf0));
  }
  return;

}
