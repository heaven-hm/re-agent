/*
 * Project I.G.I. (2000) - decompiled function 00438240
 *
 * Name      : Smoke_UpdateLocal
 * Module    : fx
 * Signature : void Smoke_UpdateLocal(Smoke * smoke)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_UpdateLocal(Smoke * smoke)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(smoke));
  double doubleValue1;
  uint32_t type;
  int32_t ancestor;
  double * doublePtr4;
  double * doublePtr5;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  type = RigidDynCubeObj_GetType();
  ancestor = Task_FindAncestor((Task *)(uintptr_t)(task), (uint16_t)(type));
  if (ancestor == 0) {
    *(uint32_t *)(task + 0x130) = 0;
    *(uint32_t *)(task + 0x138) = 0;
    *(uint32_t *)(task + 0x140) = 0;
    *(uint32_t *)(task + 0x134) = 0;
    *(uint32_t *)(task + 0x13c) = 0;
    *(uint32_t *)(task + 0x144) = 0;
    *(uint32_t *)(task + 0x148) = 0x3f800000;
    *(uint32_t *)(task + 0x14c) = 0;
    *(uint32_t *)(task + 0x150) = 0;
    *(uint32_t *)(task + 0x154) = 0;
    *(uint32_t *)(task + 0x158) = 0x3f800000;
    *(uint32_t *)(task + 0x15c) = 0;
    *(uint32_t *)(task + 0x160) = 0;
    *(uint32_t *)(task + 0x164) = 0;
    *(uint32_t *)(task + 0x168) = 0x3f800000;
    *(uint32_t *)(task + 0x16c) = 0;
    return;
  }
  doublePtr5 = (double *)(task + 0x130);
  *doublePtr5 = *(double *)(task + 0x28) - *(double *)(ancestor + 0x20);
  *(double *)(task + 0x138) = *(double *)(task + 0x30) - *(double *)(ancestor + 0x28);
  doubleValue1 = *(double *)(task + 0x38) - *(double *)(ancestor + 0x30);
  *(double *)(task + 0x140) = doubleValue1;
  localVar_20 = (double)*(float *)(ancestor + 0x70) * *doublePtr5 +
             (double)*(float *)(ancestor + 0x7c) * *(double *)(task + 0x138) +
             (double)*(float *)(ancestor + 0x88) * doubleValue1;
  localVar_18 = (double)*(float *)(ancestor + 0x74) * *doublePtr5 +
             (double)*(float *)(ancestor + 0x80) * *(double *)(task + 0x138) +
             (double)*(float *)(ancestor + 0x8c) * doubleValue1;
  localVar_10 = (double)*(float *)(ancestor + 0x78) * *doublePtr5 +
             (double)*(float *)(ancestor + 0x84) * *(double *)(task + 0x138) +
             (double)*(float *)(ancestor + 0x90) * doubleValue1;
  doublePtr4 = &localVar_20;
  for (ancestor = 6; ancestor != 0; ancestor = ancestor + -1) {
    *(uint32_t *)doublePtr5 = *(uint32_t *)doublePtr4;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
  }
  return;

}
