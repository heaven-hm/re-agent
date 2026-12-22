/*
 * Project I.G.I. (2000) - decompiled function 00413090
 *
 * Name      : HumanPlayer_FlashbangHandler
 * Module    : human
 * Signature : void HumanPlayer_FlashbangHandler(HumanPlayer * humanPlayer, HumanFlash * humanFlash)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_FlashbangHandler(HumanPlayer * humanPlayer, HumanFlash * humanFlash)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(humanFlash));
  double * doublePtr1;
  long double floatValue2;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  HumanView_GetEye((double *)(uintptr_t)(&stackDouble_30), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  doublePtr1 = (double *)*entry;
  stackDouble_18 = *doublePtr1 - stackDouble_30;
  stackDouble_10 = doublePtr1[1] - stackDouble_28;
  stackDouble_8 = doublePtr1[2] - stackDouble_20;
  floatValue2 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&stackDouble_18));
  if (floatValue2 < (long double)102400.0) {
    *(uint32_t *)(human + 0xdc8) = 0x3f800000;
  }
  if (floatValue2 - (long double)(float)entry[1] < (long double)0.0) {
    *(uint32_t *)(human + 0xddc) = 0x40000000;
  }
  return;

}
