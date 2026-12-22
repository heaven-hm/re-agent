/*
 * Project I.G.I. (2000) - decompiled function 00482C30
 *
 * Name      : HumanCamera_ThirdPersonControlInput
 * Module    : human
 * Signature : void HumanCamera_ThirdPersonControlInput(HumanCamera * humanCamera)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanCamera_ThirdPersonControlInput(HumanCamera * humanCamera)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(humanCamera));
  int32_t intValue1;

  intValue1 = Game_CheatKeyDown((int)(0x49));
  if (intValue1 != 0) {
    *(float *)(count + 0x110) = *(float *)(count + 0x110) - 512.0;
  }
  intValue1 = Game_CheatKeyDown((int)(0x51));
  if (intValue1 != 0) {
    *(float *)(count + 0x110) = *(float *)(count + 0x110) + 512.0;
  }
  if (1024.0 <= *(float *)(count + 0x110)) {
    if (409600.0 < *(float *)(count + 0x110)) {
      *(uint32_t *)(count + 0x110) = 0x48c80000;
    }
  }
  else {
    *(uint32_t *)(count + 0x110) = 0x44800000;
  }
  intValue1 = Game_CheatKeyDown((int)(0x48));
  if (intValue1 != 0) {
    *(float *)(count + 0x108) = *(float *)(count + 0x108) - 0.08726647;
  }
  intValue1 = Game_CheatKeyDown((int)(0x50));
  if (intValue1 != 0) {
    *(float *)(count + 0x108) = *(float *)(count + 0x108) + 0.08726647;
  }
  if (*(float *)(count + 0x108) < -1.553343) {
    *(uint32_t *)(count + 0x108) = 0xbfc6d3f2;
  }
  if (1.553343 < *(float *)(count + 0x108)) {
    *(uint32_t *)(count + 0x108) = 0x3fc6d3f2;
  }
  intValue1 = Game_CheatKeyDown((int)(0x4b));
  if (intValue1 != 0) {
    *(float *)(count + 0x10c) = *(float *)(count + 0x10c) - 0.08726647;
  }
  intValue1 = Game_CheatKeyDown((int)(0x4d));
  if (intValue1 != 0) {
    *(float *)(count + 0x10c) = *(float *)(count + 0x10c) + 0.08726647;
  }
  return;

}
