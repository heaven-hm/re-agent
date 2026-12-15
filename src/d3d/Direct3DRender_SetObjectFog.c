/*
 * Project I.G.I. (2000) - decompiled function 0049CBE0
 *
 * Name      : Direct3DRender_SetObjectFog
 * Module    : d3d
 * Signature : void Direct3DRender_SetObjectFog(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3DRender_SetObjectFog(int32_t parameter1,int32_t parameter2)
{
  double localValue_18;
  double localValue_10;
  double localValue_8;

  localValue_18 = (double)(*(float *)(parameter1 + 0x70) * *(float *)(parameter2 + 0x30) +
                      *(float *)(parameter1 + 0x74) * *(float *)(parameter2 + 0x34) +
                      *(float *)(parameter1 + 0x78) * *(float *)(parameter2 + 0x38) +
                     (float)*(double *)(parameter1 + 0x20));
  localValue_10 = (double)(*(float *)(parameter1 + 0x7c) * *(float *)(parameter2 + 0x30) +
                      *(float *)(parameter1 + 0x80) * *(float *)(parameter2 + 0x34) +
                      *(float *)(parameter1 + 0x84) * *(float *)(parameter2 + 0x38) +
                     (float)*(double *)(parameter1 + 0x28));
  localValue_8 = (double)(*(float *)(parameter1 + 0x88) * *(float *)(parameter2 + 0x30) +
                     *(float *)(parameter1 + 0x8c) * *(float *)(parameter2 + 0x34) +
                     *(float *)(parameter1 + 0x90) * *(float *)(parameter2 + 0x38) +
                    (float)*(double *)(parameter1 + 0x30));
  Fog_SetRange(&localValue_18,*(uint32_t *)(parameter2 + 0x3c));
  return;
}
