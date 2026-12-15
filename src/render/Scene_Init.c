/*
 * Project I.G.I. (2000) - decompiled function 00497570
 *
 * Name      : Scene_Init
 * Module    : render
 * Signature : uint32_t Scene_Init(int32_t arg1, int32_t arg2)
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

uint32_t Scene_Init(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;

  *(uint32_t *)(arg1 + 8) = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  Scene_SetRect(arg1,&local_18);
  *(int32_t *)(arg1 + 0x40) = arg2;
  uVal1 = Mem_Alloc(arg2 * 0xc,4);
  *(uint32_t *)(arg1 + 0x44) = uVal1;
  uVal1 = Mem_Alloc(0xc,4);
  *(uint32_t *)(arg1 + 0x48) = uVal1;
  RenderQueue_Init(*(uint32_t *)(arg1 + 0x44),arg2);
  RenderQueue_Init(*(uint32_t *)(arg1 + 0x48),1);
  return;
}
