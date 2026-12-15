/*
 * Project I.G.I. (2000) - decompiled function 004B0DC0
 *
 * Name      : RenderMode_Init
 * Module    : render
 * Signature : uint32_t RenderMode_Init(void)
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

uint32_t RenderMode_Init(void)
{
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = &globalData_00a950a0;
  for (intValue1 = 0x410; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = &globalData_00a94e80;
  for (intValue1 = 0x82; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  uintPtr2 = &globalData_00a94a80;
  for (intValue1 = 0x100; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  globalData_00942304 = 8;
  globalData_00a94a64 = 0xffffffff;
  return 0;
}
