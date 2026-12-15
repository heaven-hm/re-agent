/*
 * Project I.G.I. (2000) - decompiled function 004D0A50
 *
 * Name      : Mesh3D_GetWorldVertex
 * Module    : render
 * Signature : uint32_t Mesh3D_GetWorldVertex(double *arg1, int32_t arg2, int32_t arg3)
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

uint32_t Mesh3D_GetWorldVertex(double *arg1, int32_t arg2, int32_t arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float * fPtr10;

  if (*(int32_t **)(arg2 + 0x6c) != (int32_t *)0x0) {
    fPtr10 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(**(int32_t **)(arg2 + 0x6c) + 0xc) + 0xc) + 0x88)
                       + arg3 * 0x10);
    fVal7 = *fPtr10 * *(float *)(arg2 + 0x98);
    fVal9 = fPtr10[1] * *(float *)(arg2 + 0x9c);
    fVal8 = fPtr10[2] * *(float *)(arg2 + 0xa0);
    fVal1 = *(float *)(arg2 + 0x84);
    fVal2 = *(float *)(arg2 + 0x80);
    fVal3 = *(float *)(arg2 + 0x7c);
    fVal4 = *(float *)(arg2 + 0x90);
    fVal5 = *(float *)(arg2 + 0x8c);
    fVal6 = *(float *)(arg2 + 0x88);
    *arg1 = (double)(fVal7 * *(float *)(arg2 + 0x70) +
                       fVal9 * *(float *)(arg2 + 0x74) + fVal8 * *(float *)(arg2 + 0x78));
    arg1[1] = (double)(fVal7 * fVal3 + fVal9 * fVal2 + fVal8 * fVal1);
    arg1[2] = (double)(fVal7 * fVal6 + fVal9 * fVal5 + fVal8 * fVal4);
  }
  return;
}
