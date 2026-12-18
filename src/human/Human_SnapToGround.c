/*
 * Project I.G.I. (2000) - decompiled function 00463260
 *
 * Name      : Human_SnapToGround
 * Module    : human
 * Signature : void Human_SnapToGround(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SnapToGround(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18 [6];

  uintPtr2 = (uint32_t *)(human + 0x20);
  uintPtr3 = localVar_18;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  localVar_24 = 0;
  localVar_20 = 0;
  localVar_1c = 0;
  Human_ProbeGround((Human *)(uintptr_t)(human), (double *)(uintptr_t)(localVar_18), (double *)(uintptr_t)(localVar_18), (float *)(uintptr_t)(&localVar_24), (uint32_t *)(uintptr_t)(human + 0x2f4), (float)(0x4a7a0000));
  Human_SetPosition((Human *)(uintptr_t)(human), (double *)(uintptr_t)(localVar_18));
  return;

}
