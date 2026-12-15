/*
 * Project I.G.I. (2000) - decompiled function 00497570
 *
 * Name      : Scene_Init
 * Module    : render
 * Signature : uint32_t Scene_Init(int32_t text, int32_t queues)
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

uint32_t Scene_Init(int32_t text, int32_t queues)
{
  uint32_t alloc;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  *(uint32_t *)(text + 8) = 0xffffffff;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  Scene_SetRect(text,&localVar_18);
  *(int32_t *)(text + 0x40) = queues;
  alloc = Mem_Alloc(queues * 0xc,4);
  *(uint32_t *)(text + 0x44) = alloc;
  alloc = Mem_Alloc(0xc,4);
  *(uint32_t *)(text + 0x48) = alloc;
  RenderQueue_Init(*(uint32_t *)(text + 0x44),queues);
  RenderQueue_Init(*(uint32_t *)(text + 0x48),1);
  return 0;
}
