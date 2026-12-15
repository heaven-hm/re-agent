/*
 * Project I.G.I. (2000) - decompiled function 004B22F0
 *
 * Name      : Texture_Free
 * Module    : render
 * Signature : uint32_t Texture_Free(uint32_t * tex)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Texture_Free(uint32_t * tex)
{
  int32_t intValue1;

  RenderMode_Call(*tex,globalData_00546fac,tex);
  for (intValue1 = 9; intValue1 != 0; intValue1 = intValue1 + -1) {
    *tex = 0;
    tex = tex + 1;
  }
  return 0;
}
