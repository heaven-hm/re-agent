/*
 * Project I.G.I. (2000) - decompiled function 004D09E0
 *
 * Name      : Render_BindTexture
 * Module    : render
 * Signature : uint32_t Render_BindTexture(float *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Render_BindTexture(float *arg1, int32_t arg2, int32_t arg3, uint32_t arg4)
{
  int32_t * ptrVal1;
  float * fPtr2;

  ptrVal1 = (int32_t *)VirModel_Find(arg4);
  if ((ptrVal1 != (int32_t *)0x0) && (*ptrVal1 != 0)) {
    fPtr2 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*ptrVal1 + 0xc) + 0xc) + 0x88) + arg3 * 0x10);
    *arg1 = *fPtr2;
    arg1[1] = fPtr2[1];
    arg1[2] = fPtr2[2];
    *arg1 = *(float *)(arg2 + 0x98) * *arg1;
    arg1[1] = *(float *)(arg2 + 0x9c) * arg1[1];
    arg1[2] = *(float *)(arg2 + 0xa0) * arg1[2];
  }
  return;
}
