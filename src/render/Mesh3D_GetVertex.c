/*
 * Project I.G.I. (2000) - decompiled function 004D0970
 *
 * Name      : Mesh3D_GetVertex
 * Module    : render
 * Signature : void Mesh3D_GetVertex(float *parameter1,int32_t parameter2,int32_t parameter3)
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

void Mesh3D_GetVertex(float *parameter1,int32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  float *floatPointer2;

  if ((*(int32_t **)(parameter2 + 0x6c) != (int32_t *)0x0) && (integerValue1 = **(int32_t **)(parameter2 + 0x6c), integerValue1 != 0))
  {
    floatPointer2 = (float *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(integerValue1 + 0xc) + 0xc) + 0x88) + parameter3 * 0x10);
    *parameter1 = *floatPointer2;
    parameter1[1] = floatPointer2[1];
    parameter1[2] = floatPointer2[2];
    *parameter1 = *(float *)(parameter2 + 0x98) * *parameter1;
    parameter1[1] = *(float *)(parameter2 + 0x9c) * parameter1[1];
    parameter1[2] = *(float *)(parameter2 + 0xa0) * parameter1[2];
  }
  return;
}
