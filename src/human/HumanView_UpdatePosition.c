/*
 * Project I.G.I. (2000) - decompiled function 00465730
 *
 * Name      : HumanView_UpdatePosition
 * Module    : human
 * Signature : uint32_t HumanView_UpdatePosition(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanView_UpdatePosition(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  uint32_t uVal4;
  double local_18;
  double local_10;
  double local_8;

  if (*(char *)(arg1 + 0xd9) != '\0') {
    HumanView_GetEye(&local_18,arg1);
    fVal1 = *(float *)(arg1 + 0x1f0);
    fVal2 = *(float *)(arg1 + 500);
    fVal3 = *(float *)(arg1 + 0x1f8);
    local_18 = (double)(fVal1 * *(float *)(arg1 + 0x78) +
                        fVal2 * *(float *)(arg1 + 0x7c) + fVal3 * *(float *)(arg1 + 0x80) +
                       (float)local_18);
    local_10 = (double)(fVal1 * *(float *)(arg1 + 0x84) +
                        fVal2 * *(float *)(arg1 + 0x88) + fVal3 * *(float *)(arg1 + 0x8c) +
                       (float)local_10);
    local_8 = (double)(fVal1 * *(float *)(arg1 + 0x90) +
                       fVal2 * *(float *)(arg1 + 0x94) + fVal3 * *(float *)(arg1 + 0x98) +
                      (float)local_8);
    uVal4 = Game_GetWorld(arg1,&local_18,*(uint32_t *)(arg1 + 0xa0));
    DynCube_Move(uVal4);
  }
  return;
}
