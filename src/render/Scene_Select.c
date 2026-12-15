/*
 * Project I.G.I. (2000) - decompiled function 00497620
 *
 * Name      : Scene_Select
 * Module    : render
 * Signature : void Scene_Select(uint32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Scene_Select(uint32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;

  globalData_00684110 = globalData_00684110 + 1;
  unsignedPointer2 = parameter1;
  unsignedPointer3 = &globalData_00bcaba0;
  for (integerValue1 = 0x13; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer3 = *unsignedPointer2;
    unsignedPointer2 = unsignedPointer2 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  if (parameter2 != 0) {
    parameter1[1] = 0;
    *parameter1 = 0;
    List_AddTail(&globalData_00684100,parameter1);
  }
  return;
}
