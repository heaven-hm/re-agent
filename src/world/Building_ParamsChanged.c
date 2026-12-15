/*
 * Project I.G.I. (2000) - decompiled function 00448890
 *
 * Name      : Building_ParamsChanged
 * Module    : world
 * Signature : uint32_t Building_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Building_ParamsChanged(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  long double fVal3;

  SectorObject_SetModel(arg1,arg1 + 0x1c8);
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
  fVal3 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal2 = Game_GetWorld(arg1,arg1 + 0x1d8,(float)(fVal3 * (long double)fVal1));
  DynCube_Move(uVal2);
  SectorObject_SetMatrix(arg1,arg1 + 0x1a0);
  SectorObject_Update(arg1);
  return;
}
