/*
 * Project I.G.I. (2000) - decompiled function 0049CBE0
 *
 * Name      : Direct3DRender_SetObjectFog
 * Module    : d3d
 * Signature : uint32_t Direct3DRender_SetObjectFog(int32_t arg1, int32_t arg2)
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

uint32_t Direct3DRender_SetObjectFog(int32_t arg1, int32_t arg2)
{
  double local_18;
  double local_10;
  double local_8;

  local_18 = (double)(*(float *)(arg1 + 0x70) * *(float *)(arg2 + 0x30) +
                      *(float *)(arg1 + 0x74) * *(float *)(arg2 + 0x34) +
                      *(float *)(arg1 + 0x78) * *(float *)(arg2 + 0x38) +
                     (float)*(double *)(arg1 + 0x20));
  local_10 = (double)(*(float *)(arg1 + 0x7c) * *(float *)(arg2 + 0x30) +
                      *(float *)(arg1 + 0x80) * *(float *)(arg2 + 0x34) +
                      *(float *)(arg1 + 0x84) * *(float *)(arg2 + 0x38) +
                     (float)*(double *)(arg1 + 0x28));
  local_8 = (double)(*(float *)(arg1 + 0x88) * *(float *)(arg2 + 0x30) +
                     *(float *)(arg1 + 0x8c) * *(float *)(arg2 + 0x34) +
                     *(float *)(arg1 + 0x90) * *(float *)(arg2 + 0x38) +
                    (float)*(double *)(arg1 + 0x30));
  Fog_SetRange(&local_18,*(uint32_t *)(arg2 + 0x3c));
  return;
}
