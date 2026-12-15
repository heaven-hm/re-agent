/*
 * Project I.G.I. (2000) - decompiled function 004B64F0
 *
 * Name      : Sprite_LoadTexture
 * Module    : render
 * Signature : void Sprite_LoadTexture(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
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

void Sprite_LoadTexture(uint32_t *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9)
{
  Texture_Create(parameter1[1] + parameter2 * 0x24,*parameter1,parameter4,parameter5,parameter6,parameter7,parameter8,
                 parameter9,parameter3);
  return;
}
