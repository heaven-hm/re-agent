/*
 * Project I.G.I. (2000) - decompiled function 004B65E0
 *
 * Name      : Sprite_Init
 * Module    : render
 * Signature : void Sprite_Init(Sprite * s, int arg2, int x, int y, int w, int h, int arg7, unsigned int arg8, Palette * arg9, int arg10, int arg11)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Sprite_Init(Sprite * s, int arg2, int x, int y, int w, int h, int arg7, unsigned int arg8, Palette * arg9, int arg10, int arg11)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(s));
  uint32_t format = (uint32_t)(arg2);
  uint32_t coordX = (uint32_t)(x);
  uint32_t coordY = (uint32_t)(y);
  uint32_t weight = (uint32_t)(w);
  uint32_t handle = (uint32_t)(h);
  uint32_t advance = (uint32_t)(arg7);
  uint32_t flags = (uint32_t)(arg8);
  uint32_t palette = (uint32_t)igi_guest_addr((const void *)(arg9));
  int32_t nframes = (int32_t)(arg10);
  int32_t ntextures = (int32_t)(arg11);
  uint32_t * alloc;
  uint32_t uintValue2;
  int32_t index;

  uintValue2 = nframes * 9 + 9;
  *text = palette;
  *(int16_t *)(text + 5) = (int16_t)nframes;
  text[3] = 0;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)text + 0x16)) = format;
  alloc = (uint32_t *)Mem_Alloc(uintValue2 * 4 + ntextures * 0x24,4);
  text[4] = ntextures;
  text[2] = alloc;
  text[1] = alloc + uintValue2;
  for (uintValue2 = uintValue2 & 0x3fffffff; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *alloc = 0;
    alloc = alloc + 1;
  }
  for (index = 0; index != 0; index = index + -1) {
    *(uint8_t *)alloc = 0;
    alloc = (uint32_t *)((int32_t)alloc + 1);
  }
  nframes = nframes * 0x24;
  *(uint32_t *)(text[2] + 4 + nframes) = flags;
  *(uint16_t *)(text[2] + 8 + nframes) = coordX;
  *(uint16_t *)(text[2] + 10 + nframes) = coordY;
  *(uint16_t *)(text[2] + 0xc + nframes) = weight;
  *(uint16_t *)(text[2] + 0xe + nframes) = handle;
  *(uint16_t *)(text[2] + 0x10 + nframes) = advance;
  return;

}
