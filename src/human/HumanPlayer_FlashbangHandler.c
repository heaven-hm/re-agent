/*
 * Project I.G.I. (2000) - decompiled function 00413090
 *
 * Name      : HumanPlayer_FlashbangHandler
 * Module    : human
 * Signature : void HumanPlayer_FlashbangHandler(int32_t parameter1,uint32_t *parameter2)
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

void HumanPlayer_FlashbangHandler(int32_t parameter1,uint32_t *parameter2)
{
  double *doublePointer1;
  long double floatValue2;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  HumanView_GetEye(&stackDoubleValue_30,*(uint32_t *)(parameter1 + 0x4ec));
  doublePointer1 = (double *)*parameter2;
  stackDoubleValue_18 = *doublePointer1 - stackDoubleValue_30;
  stackDoubleValue_10 = doublePointer1[1] - stackDoubleValue_28;
  stackDoubleValue_8 = doublePointer1[2] - stackDoubleValue_20;
  floatValue2 = (long double)Vec3d_Length(&stackDoubleValue_18);
  if (floatValue2 < (long double)102400.0) {
    *(uint32_t *)(parameter1 + 0xdc8) = 0x3f800000;
  }
  if (floatValue2 - (long double)(float)parameter2[1] < (long double)0.0) {
    *(uint32_t *)(parameter1 + 0xddc) = 0x40000000;
  }
  return;
}
