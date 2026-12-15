/*
 * Project I.G.I. (2000) - decompiled function 004B64F0
 *
 * Name      : Sprite_LoadTexture
 * Module    : render
 * Signature : uint32_t Sprite_LoadTexture(uint32_t * text, int32_t index, uint32_t pixels, uint32_t valueA, uint32_t weight, uint32_t handle, uint32_t format, uint32_t valueB, uint32_t count)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite_LoadTexture(uint32_t * text, int32_t index, uint32_t pixels, uint32_t valueA, uint32_t weight, uint32_t handle, uint32_t format, uint32_t valueB, uint32_t count)
{
  Texture_Create(text[1] + index * 0x24,*text,valueA,weight,handle,format,valueB,
                 count,pixels);
  return 0;
}
