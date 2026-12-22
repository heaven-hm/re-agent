/*
 * Project I.G.I. (2000) - decompiled function 00497680
 *
 * Name      : Scene_SetRect
 * Module    : render
 * Signature : void Scene_SetRect(Scene * scene, const float * floatPtr)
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

void Scene_SetRect(Scene * scene, const float * floatPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(scene));
  uint32_t * rect = (uint32_t *)igi_ptr((uintptr_t)(floatPtr));
  uint32_t clipWindowPrim;
  float localVar_10;
  float localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  *(uint32_t *)(text + 0x18) = *rect;
  *(uint32_t *)(text + 0x1c) = rect[1];
  *(uint32_t *)(text + 0x20) = rect[2];
  *(uint32_t *)(text + 0x24) = rect[3];
  *(float *)(text + 0x28) = (float)rect[2] * 0.5;
  *(float *)(text + 0x2c) = (float)rect[3] * 0.5;
  clipWindowPrim = Display_GetClipWindowPrim();
  localVar_8 = *(uint32_t *)(text + 0x18);
  localVar_4 = *(uint32_t *)(text + 0x1c);
  localVar_10 = *(float *)(text + 0x20) + *(float *)(text + 0x18);
  *(uint32_t *)(text + 0x10) = clipWindowPrim;
  localVar_c = *(float *)(text + 0x24) + *(float *)(text + 0x1c);
  Scene_SetBounds((Scene *)(uintptr_t)(text), (const float *)(uintptr_t)(&localVar_8), (const float *)(uintptr_t)(&localVar_10));
  return;

}
