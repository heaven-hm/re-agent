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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_DrawAll(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;

  TransContext_Invalidate();
  uintPtr4 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_00684100));
  uintPtr2 = globalData_00684100;
  while (uintPtr1 = uintPtr4, uintPtr1 != (uint32_t *)0x0) {
    uintPtr4 = uintPtr2;
    uintPtr5 = &globalData_00bcaba0;
    for (intValue3 = 0x13; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr5 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr5 = uintPtr5 + 1;
    }
    if (uintPtr2[2] != -1) {
      RenderMode_Push((int)(uintPtr2[2]));
    }
    Primitive_Draw((RenderNode *)(uintptr_t)(uintPtr2 + 3));
    RenderQueue_Draw((RenderNode *)(uintptr_t)(uintPtr2[0x11] + -0xc + uintPtr2[0x10] * 0xc));
    RenderQueue_Init((RenderNode *)(uintptr_t)(uintPtr2[0x11]), (int)(uintPtr2[0x10]));
    if (uintPtr2[2] != -1) {
      RenderMode_Pop();
    }
    uintPtr2 = uintPtr1;
    uintPtr4 = (uint32_t *)*uintPtr1;
  }
  globalData_00684100 = (uint32_t *)&globalData_00684104;
  _globalData_00684108 = &globalData_00684100;
  _globalData_00684104 = 0;
  TransContext_Invalidate();
  Debug_Log();
  return;

}
