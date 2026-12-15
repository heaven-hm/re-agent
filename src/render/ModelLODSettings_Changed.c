/*
 * Project I.G.I. (2000) - decompiled function 004EDB60
 *
 * Name      : ModelLODSettings_Changed
 * Module    : render
 * Signature : uint32_t ModelLODSettings_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t ModelLODSettings_Changed(int32_t arg1)
{
  float fVal1;
  float * fPtr2;
  int32_t iVal3;
  float * fPtr4;
  int32_t iVal5;

  iVal3 = 0;
  fPtr2 = (float *)(arg1 + 0x30);
  fPtr4 = fPtr2;
  do {
    if ((iVal3 != 0) && (*fPtr4 < fPtr4[-1])) {
      *fPtr4 = fPtr4[-1];
    }
    iVal3 = iVal3 + 1;
    fPtr4 = fPtr4 + 1;
  } while (iVal3 < 5);
  iVal3 = VirModel_Find(arg1 + 0x20);
  if (iVal3 != 0) {
    *(uint32_t *)(iVal3 + 0x24) = 1;
    iVal5 = 5;
    fPtr4 = (float *)(iVal3 + 0x28);
    do {
      fVal1 = *fPtr2;
      fPtr2 = fPtr2 + 1;
      iVal5 = iVal5 + -1;
      *fPtr4 = fVal1 * 4096.0;
      fPtr4 = fPtr4 + 1;
    } while (iVal5 != 0);
  }
  return;
}
