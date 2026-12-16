/*
 * Project I.G.I. (2000) - decompiled function 004B6540
 *
 * Name      : Sprite_SetFrame
 * Module    : render
 * Signature : void Sprite_SetFrame(Sprite * s, int i, int arg3, int w, int h, int x, int y, int arg8, unsigned int arg9, float u0, float v0, float u1, float v1)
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

void Sprite_SetFrame(Sprite * s, int i, int arg3, int w, int h, int x, int y, int arg8, unsigned int arg9, float u0, float v0, float u1, float v1)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(s));
  int32_t index = (int32_t)(i);
  int32_t texture = (int32_t)(arg3);
  uint32_t weight = (uint32_t)(w);
  uint32_t handle = (uint32_t)(h);
  uint32_t coordX = (uint32_t)(x);
  uint32_t coordY = (uint32_t)(y);
  uint32_t advance = (uint32_t)(arg8);
  uint32_t flags = (uint32_t)(arg9);
  uint32_t texU0 = (uint32_t)(u0);
  uint32_t vertex0 = (uint32_t)(v0);
  uint32_t texU1 = (uint32_t)(u1);
  uint32_t vertex1 = (uint32_t)(v1);
  index = index * 0x24;
  *(uint16_t *)(*(int32_t *)(text + 8) + 8 + index) = coordX;
  *(uint16_t *)(*(int32_t *)(text + 8) + 10 + index) = coordY;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0xc + index) = weight;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0xe + index) = handle;
  *(uint16_t *)(*(int32_t *)(text + 8) + 0x10 + index) = advance;
  *(uint32_t *)(*(int32_t *)(text + 8) + 4 + index) = flags;
  *(int32_t *)(*(int32_t *)(text + 8) + index) = *(int32_t *)(text + 4) + texture * 0x24;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x14 + index) = texU0;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x18 + index) = vertex0;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x1c + index) = texU1;
  *(uint32_t *)(*(int32_t *)(text + 8) + 0x20 + index) = vertex1;
  return;

}
