/*
 * Project I.G.I. (2000) - decompiled function 004B6540
 *
 * Name      : Sprite_SetFrame
 * Module    : render
 * Signature : uint32_t Sprite_SetFrame(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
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

uint32_t Sprite_SetFrame(int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
{
  arg2 = arg2 * 0x24;
  *(uint16_t *)(*(int32_t *)(arg1 + 8) + 8 + arg2) = arg6;
  *(uint16_t *)(*(int32_t *)(arg1 + 8) + 10 + arg2) = arg7;
  *(uint16_t *)(*(int32_t *)(arg1 + 8) + 0xc + arg2) = arg4;
  *(uint16_t *)(*(int32_t *)(arg1 + 8) + 0xe + arg2) = arg5;
  *(uint16_t *)(*(int32_t *)(arg1 + 8) + 0x10 + arg2) = arg8;
  *(uint32_t *)(*(int32_t *)(arg1 + 8) + 4 + arg2) = arg9;
  *(int32_t *)(*(int32_t *)(arg1 + 8) + arg2) = *(int32_t *)(arg1 + 4) + arg3 * 0x24;
  *(uint32_t *)(*(int32_t *)(arg1 + 8) + 0x14 + arg2) = arg10;
  *(uint32_t *)(*(int32_t *)(arg1 + 8) + 0x18 + arg2) = arg11;
  *(uint32_t *)(*(int32_t *)(arg1 + 8) + 0x1c + arg2) = arg12;
  *(uint32_t *)(*(int32_t *)(arg1 + 8) + 0x20 + arg2) = arg13;
  return;
}
