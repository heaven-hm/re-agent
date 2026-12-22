/*
 * Project I.G.I. (2000) - decompiled function 00497570
 *
 * Name      : Scene_Init
 * Module    : render
 * Signature : void Scene_Init(Scene * scene, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_Init(Scene * scene, int intValue)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(scene));
  int32_t queues = (int32_t)(intValue);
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
  Scene_SetRect((Scene *)(uintptr_t)(text), (const float *)(uintptr_t)(&localVar_18));
  *(int32_t *)(text + 0x40) = queues;
  alloc = Mem_Alloc(queues * 0xc,4);
  *(uint32_t *)(text + 0x44) = alloc;
  alloc = Mem_Alloc(0xc,4);
  *(uint32_t *)(text + 0x48) = alloc;
  RenderQueue_Init((RenderNode *)(uintptr_t)(*(uint32_t *)(text + 0x44)), (int)(queues));
  RenderQueue_Init((RenderNode *)(uintptr_t)(*(uint32_t *)(text + 0x48)), (int)(1));
  return;

}
