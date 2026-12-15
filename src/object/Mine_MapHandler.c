/*
 * Project I.G.I. (2000) - decompiled function 00475F30
 *
 * Name      : Mine_MapHandler
 * Module    : object
 * Signature : uint32_t Mine_MapHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t Mine_MapHandler(int32_t arg1, int32_t arg2)
{
  float fVal1;
  int32_t iVal2;
  long double fVal3;

  *(int32_t *)(arg2 + 0xc) = arg1 + 0x20;
  *(int32_t *)(arg2 + 0x10) = arg1 + 0x70;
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
  *(uint32_t *)(arg2 + 0x18) = 0;
  *(float *)(arg2 + 0x14) = (float)(fVal3 * (long double)fVal1);
  if ((*(char *)(arg1 + 400) == '\0') && (*(char *)(arg1 + 0x249) != '\0')) {
    iVal2 = ComputerRes_Get();
    *(int32_t *)(arg2 + 0x18) = iVal2 + 0x360;
    ComputerObject_DrawSprite(arg2);
    *(uint32_t *)(arg2 + 0x18) = 0;
  }
  return;
}
