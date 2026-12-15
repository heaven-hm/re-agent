/*
 * Project I.G.I. (2000) - decompiled function 00449B00
 *
 * Name      : Glass_Hit
 * Module    : glass
 * Signature : uint32_t Glass_Hit(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

uint32_t Glass_Hit(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  float stackF_c;
  float stackF_8;
  float stackF_4;

  fVal1 = (float)arg2[1] + *(float *)(arg1 + 0x13c);
  *(float *)(arg1 + 0x13c) = fVal1;
  if ((*(float *)(arg1 + 0x140) <= fVal1) && (*(char *)(arg1 + 0x144) == '\0')) {
    *(uint8_t *)(arg1 + 0x144) = 1;
    stackF_c = (float)arg2[2] * 0.007;
    stackF_8 = (float)arg2[3] * 0.007;
    stackF_4 = (float)arg2[4] * 0.007;
    GlassShatter_Spawn(*(uint32_t *)(arg1 + 0x6c),&stackF_c,arg1 + 0x20,arg1 + 0x70,
                       *arg2);
  }
  return;
}
