/*
 * Project I.G.I. (2000) - decompiled function 00438240
 *
 * Name      : Smoke_UpdateLocal
 * Module    : fx
 * Signature : void Smoke_UpdateLocal(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Smoke_UpdateLocal(int32_t parameter1)
{
  double doubleValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  double *doublePointer4;
  double *doublePointer5;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  unsignedValue2 = RigidDynCubeObj_GetType();
  integerValue3 = Task_FindAncestor(parameter1,unsignedValue2);
  if (integerValue3 == 0) {
    *(uint32_t *)(parameter1 + 0x130) = 0;
    *(uint32_t *)(parameter1 + 0x138) = 0;
    *(uint32_t *)(parameter1 + 0x140) = 0;
    *(uint32_t *)(parameter1 + 0x134) = 0;
    *(uint32_t *)(parameter1 + 0x13c) = 0;
    *(uint32_t *)(parameter1 + 0x144) = 0;
    *(uint32_t *)(parameter1 + 0x148) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x14c) = 0;
    *(uint32_t *)(parameter1 + 0x150) = 0;
    *(uint32_t *)(parameter1 + 0x154) = 0;
    *(uint32_t *)(parameter1 + 0x158) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x15c) = 0;
    *(uint32_t *)(parameter1 + 0x160) = 0;
    *(uint32_t *)(parameter1 + 0x164) = 0;
    *(uint32_t *)(parameter1 + 0x168) = 0x3f800000;
    *(uint32_t *)(parameter1 + 0x16c) = 0;
    return;
  }
  doublePointer5 = (double *)(parameter1 + 0x130);
  *doublePointer5 = *(double *)(parameter1 + 0x28) - *(double *)(integerValue3 + 0x20);
  *(double *)(parameter1 + 0x138) = *(double *)(parameter1 + 0x30) - *(double *)(integerValue3 + 0x28);
  doubleValue1 = *(double *)(parameter1 + 0x38) - *(double *)(integerValue3 + 0x30);
  *(double *)(parameter1 + 0x140) = doubleValue1;
  localValue_20 = (double)*(float *)(integerValue3 + 0x70) * *doublePointer5 +
             (double)*(float *)(integerValue3 + 0x7c) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue3 + 0x88) * doubleValue1;
  localValue_18 = (double)*(float *)(integerValue3 + 0x74) * *doublePointer5 +
             (double)*(float *)(integerValue3 + 0x80) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue3 + 0x8c) * doubleValue1;
  localValue_10 = (double)*(float *)(integerValue3 + 0x78) * *doublePointer5 +
             (double)*(float *)(integerValue3 + 0x84) * *(double *)(parameter1 + 0x138) +
             (double)*(float *)(integerValue3 + 0x90) * doubleValue1;
  doublePointer4 = &localValue_20;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *(uint32_t *)doublePointer5 = *(uint32_t *)doublePointer4;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
  }
  return;
}
