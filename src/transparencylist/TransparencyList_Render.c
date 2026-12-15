/*
 * Project I.G.I. (2000) - decompiled function 00532140
 *
 * Name      : TransparencyList_Render
 * Module    : transparencylist
 * Signature : uint32_t TransparencyList_Render(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

uint32_t TransparencyList_Render(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  iVal2 = Frame_Alloc(0x10);
  *(uint32_t *)(iVal2 + 4) = globalData_00c28f90;
  *(int32_t *)(iVal2 + 0xc) = arg1;
  RenderQueue_Add(0,iVal2);
  iVal2 = Frame_Alloc(0x10);
  uVal1 = globalData_00c28f94;
  *(int32_t *)(iVal2 + 0xc) = arg1;
  *(uint32_t *)(iVal2 + 4) = uVal1;
  RenderQueue_Add(globalData_00bcabe0 + -1,iVal2);
  _globalData_00a84620 = *(uint32_t *)(arg1 + 0x74);
  _globalData_00a8462c = (uint32_t *)(arg1 + 0x70);
  _globalData_00a84624 = *(uint32_t *)(arg1 + 0x78);
  globalData_00a84630 = (uint32_t *)(arg1 + 0x6c);
  *_globalData_00a8462c = 0;
  *globalData_00a84630 = 0;
  return;
}
