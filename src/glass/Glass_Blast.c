/*
 * Project I.G.I. (2000) - decompiled function 00449BA0
 *
 * Name      : Glass_Blast
 * Module    : glass
 * Signature : void Glass_Blast(Glass * glass, BlastArg * blastArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glass.h"

void Glass_Blast(Glass * glass, BlastArg * blastArg)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(glass));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(blastArg));
  int32_t intValue1;
  long double floatValue2;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue1 = *(int32_t *)(*(int32_t *)(**(int32_t **)(group + 0x6c) + 0xc) + 0xc);
  stackDouble_18 = (double)(*(float *)(intValue1 + 0x30) * *(float *)(group + 0x70) +
                       *(float *)(group + 0x74) * *(float *)(intValue1 + 0x34) +
                       *(float *)(group + 0x78) * *(float *)(intValue1 + 0x38) +
                      (float)*(double *)(group + 0x20));
  stackDouble_10 = (double)(*(float *)(group + 0x7c) * *(float *)(intValue1 + 0x30) +
                       *(float *)(group + 0x80) * *(float *)(intValue1 + 0x34) +
                       *(float *)(group + 0x84) * *(float *)(intValue1 + 0x38) +
                      (float)*(double *)(group + 0x28));
  stackDouble_8 = (double)(*(float *)(group + 0x88) * *(float *)(intValue1 + 0x30) +
                      *(float *)(group + 0x8c) * *(float *)(intValue1 + 0x34) +
                      *(float *)(group + 0x90) * *(float *)(intValue1 + 0x38) +
                     (float)*(double *)(group + 0x30));
  floatValue2 = (long double)Game_BlastFalloff(arg,group,&stackDouble_18,
                                     *(uint32_t *)
                                      (*(int32_t *)(*(int32_t *)(**(int32_t **)(group + 0x6c) + 0xc) + 0xc) +
                                      0x3c),0);
  *(float *)(group + 0x13c) = (float)(floatValue2 + (long double)*(float *)(group + 0x13c));
  if ((floatValue2 != (long double)0.0) && (*(char *)(group + 0x144) == '\0')) {
    *(uint8_t *)(group + 0x144) = 1;
    GlassShatter_SpawnFrom
              ((void **)(uintptr_t)(*(uint32_t *)(group + 0x6c)), (const Matrix *)(uintptr_t)((float *)(group + 0x70)), (const Vec3d *)(uintptr_t)((double *)(group + 0x20)), (const Vec3d *)(uintptr_t)(*(uint32_t *)(arg + 4)), (float)(*(uint32_t *)(arg + 0x10)), (float)(0x43cccccd));
  }
  return;

}
