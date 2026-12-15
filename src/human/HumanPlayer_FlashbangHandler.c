/*
 * Project I.G.I. (2000) - decompiled function 00413090
 *
 * Name      : HumanPlayer_FlashbangHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_FlashbangHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_FlashbangHandler(int32_t arg1, uint32_t *arg2)
{
  double * dPtr1;
  long double fVal2;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  HumanView_GetEye(&stackD_30,*(uint32_t *)(arg1 + 0x4ec));
  dPtr1 = (double *)*arg2;
  stackD_18 = *dPtr1 - stackD_30;
  stackD_10 = dPtr1[1] - stackD_28;
  stackD_8 = dPtr1[2] - stackD_20;
  fVal2 = (long double)Vec3d_Length(&stackD_18);
  if (fVal2 < (long double)102400.0) {
    *(uint32_t *)(arg1 + 0xdc8) = 0x3f800000;
  }
  if (fVal2 - (long double)(float)arg2[1] < (long double)0.0) {
    *(uint32_t *)(arg1 + 0xddc) = 0x40000000;
  }
  return;
}
