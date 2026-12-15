/*
 * Project I.G.I. (2000) - decompiled function 004B6540
 *
 * Name      : Sprite_SetFrame
 * Module    : render
 * Signature : void Sprite_SetFrame(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint16_t parameter4,uint16_t parameter5, uint16_t parameter6,uint16_t parameter7,uint16_t parameter8,uint32_t parameter9, uint32_t parameter10,uint32_t parameter11,uint32_t parameter12,uint32_t parameter13)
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

void Sprite_SetFrame(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint16_t parameter4,uint16_t parameter5, uint16_t parameter6,uint16_t parameter7,uint16_t parameter8,uint32_t parameter9, uint32_t parameter10,uint32_t parameter11,uint32_t parameter12,uint32_t parameter13)
{
  parameter2 = parameter2 * 0x24;
  *(uint16_t *)(*(int32_t *)(parameter1 + 8) + 8 + parameter2) = parameter6;
  *(uint16_t *)(*(int32_t *)(parameter1 + 8) + 10 + parameter2) = parameter7;
  *(uint16_t *)(*(int32_t *)(parameter1 + 8) + 0xc + parameter2) = parameter4;
  *(uint16_t *)(*(int32_t *)(parameter1 + 8) + 0xe + parameter2) = parameter5;
  *(uint16_t *)(*(int32_t *)(parameter1 + 8) + 0x10 + parameter2) = parameter8;
  *(uint32_t *)(*(int32_t *)(parameter1 + 8) + 4 + parameter2) = parameter9;
  *(int32_t *)(*(int32_t *)(parameter1 + 8) + parameter2) = *(int32_t *)(parameter1 + 4) + parameter3 * 0x24;
  *(uint32_t *)(*(int32_t *)(parameter1 + 8) + 0x14 + parameter2) = parameter10;
  *(uint32_t *)(*(int32_t *)(parameter1 + 8) + 0x18 + parameter2) = parameter11;
  *(uint32_t *)(*(int32_t *)(parameter1 + 8) + 0x1c + parameter2) = parameter12;
  *(uint32_t *)(*(int32_t *)(parameter1 + 8) + 0x20 + parameter2) = parameter13;
  return;
}
