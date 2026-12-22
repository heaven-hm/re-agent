/*
 * Project I.G.I. (2000) - decompiled function 00465820
 *
 * Name      : Human_GetEyePos
 * Module    : human
 * Signature : void Human_GetEyePos(double * doublePtr, Human * human2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetEyePos(double * doublePtr, Human * human2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(doublePtr));
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  char crouching;

  out[4] = 0xe147ae14;
  out[5] = 0x40a6147a;
  crouching = Human_IsCrouching((Human *)(uintptr_t)(human));
  if (crouching != '\0') {
    out[4] = 0x66666666;
    out[5] = 0x40966666;
  }
  *out = *(uint32_t *)(human + 0x20);
  out[1] = *(uint32_t *)(human + 0x24);
  out[2] = *(uint32_t *)(human + 0x28);
  out[3] = *(uint32_t *)(human + 0x2c);
  *(double *)(out + 4) = *(double *)(human + 0x30) + *(double *)(out + 4);
  return;

}
