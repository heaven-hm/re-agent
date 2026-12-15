/*
 * Project I.G.I. (2000) - decompiled function 00497700
 *
 * Name      : Scene_DrawAll
 * Module    : render
 * Signature : void Scene_DrawAll(void)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_DrawAll(void)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;

  TransContext_Invalidate();
  unsignedPointer4 = (uint32_t *)*globalData_00684100;
  unsignedPointer2 = globalData_00684100;
  while (unsignedPointer1 = unsignedPointer4, unsignedPointer1 != (uint32_t *)0x0) {
    unsignedPointer4 = unsignedPointer2;
    unsignedPointer5 = &globalData_00bcaba0;
    for (integerValue3 = 0x13; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    if (unsignedPointer2[2] != -1) {
      RenderMode_Push(unsignedPointer2[2]);
    }
    Primitive_Draw(unsignedPointer2 + 3);
    RenderQueue_Draw(unsignedPointer2[0x11] + -0xc + unsignedPointer2[0x10] * 0xc);
    RenderQueue_Init(unsignedPointer2[0x11],unsignedPointer2[0x10]);
    if (unsignedPointer2[2] != -1) {
      RenderMode_Pop();
    }
    unsignedPointer2 = unsignedPointer1;
    unsignedPointer4 = (uint32_t *)*unsignedPointer1;
  }
  globalData_00684100 = (uint32_t *)&globalData_00684104;
  _globalData_00684108 = &globalData_00684100;
  _globalData_00684104 = 0;
  TransContext_Invalidate();
  AnimSound_LoadParameters();
  return;
}
