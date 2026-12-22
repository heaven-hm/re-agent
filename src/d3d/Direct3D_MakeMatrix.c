/*
 * Project I.G.I. (2000) - decompiled function 004950F0
 *
 * Name      : Direct3D_MakeMatrix
 * Module    : d3d
 * Signature : void Direct3D_MakeMatrix(D3DMATRIX * d3DMATRIX, const float * rot, const float * pos)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_MakeMatrix(D3DMATRIX * d3DMATRIX, const float * rot, const float * pos)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(d3DMATRIX));
  uint32_t * rotation = (uint32_t *)igi_ptr((uintptr_t)(rot));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  *out = *rotation;
  out[1] = rotation[3];
  out[2] = rotation[6];
  out[3] = 0;
  out[4] = rotation[1];
  out[5] = rotation[4];
  out[6] = rotation[7];
  out[7] = 0;
  out[8] = rotation[2];
  out[9] = rotation[5];
  out[10] = rotation[8];
  out[0xb] = 0;
  if (position == (uint32_t *)0x0) {
    out[0xc] = 0;
    out[0xd] = 0;
    out[0xe] = 0;
    out[0xf] = 0x3f800000;
    return;
  }
  out[0xc] = *position;
  out[0xd] = position[1];
  out[0xe] = position[2];
  out[0xf] = 0x3f800000;
  return;

}
