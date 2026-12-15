/*
 * Project I.G.I. (2000) - decompiled function 00446290
 *
 * Name      : Door_Place
 * Module    : world
 * Signature : uint32_t Door_Place(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_Place(int32_t arg1)
{
  float fVal1;
  float fVal2;
  uint32_t uVal3;
  long double fVal4;
  double local_18;
  double local_10;
  double local_8;

  fVal1 = *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x138) * 4096.0;
  fVal2 = *(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x138) * 4096.0;
  local_18 = (double)(*(float *)(arg1 + 0x110) * fVal1 + *(float *)(arg1 + 0x114) * fVal2) +
             *(double *)(arg1 + 0xf0);
  local_10 = (double)(*(float *)(arg1 + 0x11c) * fVal1 + *(float *)(arg1 + 0x120) * fVal2) +
             *(double *)(arg1 + 0xf8);
  local_8 = (double)(*(float *)(arg1 + 0x128) * fVal1 + *(float *)(arg1 + 300) * fVal2 +
                    (float)*(double *)(arg1 + 0x100));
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
  uVal3 = Game_GetWorld(arg1,&local_18,(float)(fVal4 * (long double)fVal1));
  DynCube_Move(uVal3);
  return;
}
