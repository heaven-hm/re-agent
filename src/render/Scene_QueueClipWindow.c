/*
 * Project I.G.I. (2000) - decompiled function 004977B0
 *
 * Name      : Scene_QueueClipWindow
 * Module    : render
 * Signature : void Scene_QueueClipWindow(uint32_t *parameter1,uint32_t parameter2)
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

void Scene_QueueClipWindow(uint32_t *parameter1,uint32_t parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  unsignedPointer1 = (uint32_t *)Frame_Alloc(0x24);
  unsignedPointer4 = unsignedPointer1;
  for (integerValue3 = 9; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *parameter1;
    parameter1 = parameter1 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  unsignedValue2 = Display_GetClipWindowPrim();
  unsignedPointer1[1] = unsignedValue2;
  RenderQueue_Add(parameter2,unsignedPointer1);
  return;
}
