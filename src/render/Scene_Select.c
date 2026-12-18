/*
 * Project I.G.I. (2000) - decompiled function 00497620
 *
 * Name      : Scene_Select
 * Module    : render
 * Signature : void Scene_Select(Scene * scene, int intValue)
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

void Scene_Select(Scene * scene, int intValue)
{
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(scene));
  int32_t add = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  globalData_00684110 = globalData_00684110 + 1;
  uintPtr2 = text;
  uintPtr3 = &globalData_00bcaba0;
  for (intValue1 = 0x13; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  if (add != 0) {
    text[1] = 0;
    *text = 0;
    List_AddTail((List *)(uintptr_t)(&globalData_00684100), (Node *)(uintptr_t)(text));
  }
  return;

}
