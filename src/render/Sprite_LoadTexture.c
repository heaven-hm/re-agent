/*
 * Project I.G.I. (2000) - decompiled function 004B64F0
 *
 * Name      : Sprite_LoadTexture
 * Module    : render
 * Signature : uint32_t Sprite_LoadTexture(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite_LoadTexture(uint32_t *arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9)
{
  Texture_Create(arg1[1] + arg2 * 0x24,*arg1,arg4,arg5,arg6,arg7,arg8,
                 arg9,arg3);
  return;
}
