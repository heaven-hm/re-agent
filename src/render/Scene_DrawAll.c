/*
 * Project I.G.I. (2000) - decompiled function 00497700
 *
 * Name      : Scene_DrawAll
 * Module    : render
 * Signature : uint32_t Scene_DrawAll(void)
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

uint32_t Scene_DrawAll(void)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t * uPtr5;

  TransContext_Invalidate();
  uPtr4 = (uint32_t *)*globalData_00684100;
  uPtr2 = globalData_00684100;
  while (uPtr1 = uPtr4, uPtr1 != (uint32_t *)0x0) {
    uPtr4 = uPtr2;
    uPtr5 = &globalData_00bcaba0;
    for (iVal3 = 0x13; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr5 = *uPtr4;
      uPtr4 = uPtr4 + 1;
      uPtr5 = uPtr5 + 1;
    }
    if (uPtr2[2] != -1) {
      RenderMode_Push(uPtr2[2]);
    }
    Primitive_Draw(uPtr2 + 3);
    RenderQueue_Draw(uPtr2[0x11] + -0xc + uPtr2[0x10] * 0xc);
    RenderQueue_Init(uPtr2[0x11],uPtr2[0x10]);
    if (uPtr2[2] != -1) {
      RenderMode_Pop();
    }
    uPtr2 = uPtr1;
    uPtr4 = (uint32_t *)*uPtr1;
  }
  globalData_00684100 = (uint32_t *)&globalData_00684104;
  _globalData_00684108 = &globalData_00684100;
  _globalData_00684104 = 0;
  TransContext_Invalidate();
  Debug_Log();
  return;
}
