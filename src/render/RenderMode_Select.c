/*
 * Project I.G.I. (2000) - decompiled function 004B0F30
 *
 * Name      : RenderMode_Select
 * Module    : render
 * Signature : void RenderMode_Select(int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void RenderMode_Select(int intValue)
{
  int32_t mode = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t * entryOffset;
  uint32_t * uintPtr3;

  if (mode != globalData_00a94a64) {
    globalData_00a94a64 = mode;
    entryOffset = &globalData_00a950a0 + mode * 0x82;
    uintPtr3 = &globalData_00a94e80;
    for (intValue1 = 0x82; intValue1 != 0; intValue1 = intValue1 + -1) {
      *uintPtr3 = *entryOffset;
      entryOffset = entryOffset + 1;
      uintPtr3 = uintPtr3 + 1;
    }
  }
  return;

}
