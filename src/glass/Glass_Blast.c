/*
 * Project I.G.I. (2000) - decompiled function 00449BA0
 *
 * Name      : Glass_Blast
 * Module    : glass
 * Signature : uint32_t Glass_Blast(int32_t arg1, int32_t arg2)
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

uint32_t Glass_Blast(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  long double fVal2;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal1 = *(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc);
  stackD_18 = (double)(*(float *)(iVal1 + 0x30) * *(float *)(arg1 + 0x70) +
                       *(float *)(arg1 + 0x74) * *(float *)(iVal1 + 0x34) +
                       *(float *)(arg1 + 0x78) * *(float *)(iVal1 + 0x38) +
                      (float)*(double *)(arg1 + 0x20));
  stackD_10 = (double)(*(float *)(arg1 + 0x7c) * *(float *)(iVal1 + 0x30) +
                       *(float *)(arg1 + 0x80) * *(float *)(iVal1 + 0x34) +
                       *(float *)(arg1 + 0x84) * *(float *)(iVal1 + 0x38) +
                      (float)*(double *)(arg1 + 0x28));
  stackD_8 = (double)(*(float *)(arg1 + 0x88) * *(float *)(iVal1 + 0x30) +
                      *(float *)(arg1 + 0x8c) * *(float *)(iVal1 + 0x34) +
                      *(float *)(arg1 + 0x90) * *(float *)(iVal1 + 0x38) +
                     (float)*(double *)(arg1 + 0x30));
  fVal2 = (long double)Game_BlastFalloff(arg2,arg1,&stackD_18,
                                     *(uint32_t *)
                                      (*(int32_t *)(*(int32_t *)(**(int32_t **)(arg1 + 0x6c) + 0xc) + 0xc) +
                                      0x3c),0);
  *(float *)(arg1 + 0x13c) = (float)(fVal2 + (long double)*(float *)(arg1 + 0x13c));
  if ((fVal2 != (long double)0.0) && (*(char *)(arg1 + 0x144) == '\0')) {
    *(uint8_t *)(arg1 + 0x144) = 1;
    GlassShatter_SpawnFrom
              (*(uint32_t *)(arg1 + 0x6c),(float *)(arg1 + 0x70),(double *)(arg1 + 0x20),
               *(uint32_t *)(arg2 + 4),*(uint32_t *)(arg2 + 0x10),0x43cccccd);
  }
  return;
}
