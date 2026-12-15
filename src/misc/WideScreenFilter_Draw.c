/*
 * Project I.G.I. (2000) - decompiled function 004A3650
 *
 * Name      : WideScreenFilter_Draw
 * Module    : misc
 * Signature : uint32_t WideScreenFilter_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t WideScreenFilter_Draw(int32_t arg1)
{
  int32_t iVal1;
  uint8_t stackArr_24 [12];
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;

  iVal1 = Frame_Alloc(0x10);
  *(uint32_t *)(iVal1 + 4) = globalData_00936018;
  *(int32_t *)(iVal1 + 0xc) = arg1;
  RenderQueue_Add(0,iVal1);
  stackU_14 = *(uint32_t *)(arg1 + 0x3c);
  stackU_18 = *(uint32_t *)(arg1 + 0x38);
  stackU_10 = *(uint32_t *)(arg1 + 0x30);
  stackU_c = *(uint32_t *)(arg1 + 0x34);
  Scene_QueueClipWindow(stackArr_24,0);
  return;
}
