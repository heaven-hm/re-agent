/*
 * Project I.G.I. (2000) - decompiled function 00449BA0
 *
 * Name      : Glass_Blast
 * Module    : glass
 * Signature : void Glass_Blast(int32_t parameter1,int32_t parameter2)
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

void Glass_Blast(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  long double floatValue2;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue1 = *(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc);
  stackDoubleValue_18 = (double)(*(float *)(integerValue1 + 0x30) * *(float *)(parameter1 + 0x70) +
                       *(float *)(parameter1 + 0x74) * *(float *)(integerValue1 + 0x34) +
                       *(float *)(parameter1 + 0x78) * *(float *)(integerValue1 + 0x38) +
                      (float)*(double *)(parameter1 + 0x20));
  stackDoubleValue_10 = (double)(*(float *)(parameter1 + 0x7c) * *(float *)(integerValue1 + 0x30) +
                       *(float *)(parameter1 + 0x80) * *(float *)(integerValue1 + 0x34) +
                       *(float *)(parameter1 + 0x84) * *(float *)(integerValue1 + 0x38) +
                      (float)*(double *)(parameter1 + 0x28));
  stackDoubleValue_8 = (double)(*(float *)(parameter1 + 0x88) * *(float *)(integerValue1 + 0x30) +
                      *(float *)(parameter1 + 0x8c) * *(float *)(integerValue1 + 0x34) +
                      *(float *)(parameter1 + 0x90) * *(float *)(integerValue1 + 0x38) +
                     (float)*(double *)(parameter1 + 0x30));
  floatValue2 = (long double)Game_BlastFalloff(parameter2,parameter1,&stackDoubleValue_18,
                                     *(uint32_t *)
                                      (*(int32_t *)(*(int32_t *)(**(int32_t **)(parameter1 + 0x6c) + 0xc) + 0xc) +
                                      0x3c),0);
  *(float *)(parameter1 + 0x13c) = (float)(floatValue2 + (long double)*(float *)(parameter1 + 0x13c));
  if ((floatValue2 != (long double)0.0) && (*(char *)(parameter1 + 0x144) == '\0')) {
    *(uint8_t *)(parameter1 + 0x144) = 1;
    Env_333333333Glassshatte
              (*(uint32_t *)(parameter1 + 0x6c),(float *)(parameter1 + 0x70),(double *)(parameter1 + 0x20),
               *(uint32_t *)(parameter2 + 4),*(uint32_t *)(parameter2 + 0x10),0x43cccccd);
  }
  return;
}
