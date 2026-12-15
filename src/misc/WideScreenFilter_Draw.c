/*
 * Project I.G.I. (2000) - decompiled function 004A3650
 *
 * Name      : WideScreenFilter_Draw
 * Module    : misc
 * Signature : void WideScreenFilter_Draw(int32_t parameter1)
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

void WideScreenFilter_Draw(int32_t parameter1)
{
  int32_t integerValue1;
  uint8_t stackArray_24 [12];
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;

  integerValue1 = Frame_Alloc(0x10);
  *(uint32_t *)(integerValue1 + 4) = globalData_00936018;
  *(int32_t *)(integerValue1 + 0xc) = parameter1;
  RenderQueue_Add(0,integerValue1);
  stackUnsignedValue_14 = *(uint32_t *)(parameter1 + 0x3c);
  stackUnsignedValue_18 = *(uint32_t *)(parameter1 + 0x38);
  stackUnsignedValue_10 = *(uint32_t *)(parameter1 + 0x30);
  stackUnsignedValue_c = *(uint32_t *)(parameter1 + 0x34);
  Scene_QueueClipWindow(stackArray_24,0);
  return;
}
