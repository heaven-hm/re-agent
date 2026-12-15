/*
 * Project I.G.I. (2000) - decompiled function 00444260
 *
 * Name      : Drawer_Run
 * Module    : misc
 * Signature : uint32_t Drawer_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Drawer_Run(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  uint32_t uVal3;
  long double fVal4;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal2 = *(int32_t *)(arg1 + 0x130);
  if ((*(char *)(iVal2 + 0x11c) != '\0') &&
     (fVal1 = *(float *)(arg1 + 0x154) + 153.6, *(float *)(arg1 + 0x154) = fVal1,
     1843.2 < fVal1)) {
    *(uint32_t *)(arg1 + 0x154) = 0x44e66666;
    *(uint8_t *)(iVal2 + 0x130) = 0;
  }
  if ((*(char *)(iVal2 + 0x11d) != '\0') &&
     (fVal1 = *(float *)(arg1 + 0x154) - 102.4, *(float *)(arg1 + 0x154) = fVal1, fVal1 < 0.0)
     ) {
    *(uint32_t *)(arg1 + 0x154) = 0;
    *(uint8_t *)(iVal2 + 0x130) = 0;
  }
  if (*(char *)(iVal2 + 0x11e) != '\0') {
    *(uint32_t *)(arg1 + 0x154) = 0;
    *(uint8_t *)(iVal2 + 0x11e) = 0;
    *(uint8_t *)(iVal2 + 0x130) = 0;
  }
  stackD_18 = (double)(*(float *)(arg1 + 0x70) * *(float *)(arg1 + 0x150) +
                       *(float *)(arg1 + 0x74) * *(float *)(arg1 + 0x154) +
                       *(float *)(arg1 + 0x78) * *(float *)(arg1 + 0x158) +
                      (float)*(double *)(arg1 + 0x138));
  stackD_10 = (double)(*(float *)(arg1 + 0x7c) * *(float *)(arg1 + 0x150) +
                       *(float *)(arg1 + 0x80) * *(float *)(arg1 + 0x154) +
                       *(float *)(arg1 + 0x84) * *(float *)(arg1 + 0x158) +
                      (float)*(double *)(arg1 + 0x140));
  stackD_8 = (double)(*(float *)(arg1 + 0x88) * *(float *)(arg1 + 0x150) +
                      *(float *)(arg1 + 0x8c) * *(float *)(arg1 + 0x154) +
                      *(float *)(arg1 + 0x90) * *(float *)(arg1 + 0x158) +
                     (float)*(double *)(arg1 + 0x148));
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal4 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal3 = Game_GetWorld(arg1,&stackD_18,(float)(fVal4 * (long double)fVal1));
  DynCube_Move(uVal3);
  return;
}
