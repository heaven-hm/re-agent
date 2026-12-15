/*
 * Project I.G.I. (2000) - decompiled function 004A35B0
 *
 * Name      : WideScreenFilter_DrawPrim
 * Module    : misc
 * Signature : void WideScreenFilter_DrawPrim(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void WideScreenFilter_DrawPrim(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;

  integerValue1 = *(int32_t *)(parameter1 + 0xc);
  stackUnsignedValue_18 = *(uint32_t *)(integerValue1 + 0x38);
  stackUnsignedValue_14 = *(uint32_t *)(integerValue1 + 0x3c);
  stackUnsignedValue_10 = *(uint32_t *)(integerValue1 + 0x30);
  stackUnsignedValue_c = *(uint32_t *)(integerValue1 + 0x34);
  Scene_SetRect(&globalData_00bcaba0,&stackUnsignedValue_18);
  Draw_RectZ(*(uint32_t *)(integerValue1 + 0x38),
             (*(float *)(integerValue1 + 0x3c) + *(float *)(integerValue1 + 0x34)) - *(float *)(integerValue1 + 0x40),
             *(uint32_t *)(integerValue1 + 0x30),*(uint32_t *)(integerValue1 + 0x40),
             *(uint32_t *)(integerValue1 + 0x20),*(uint32_t *)(integerValue1 + 0x24),
             *(uint32_t *)(integerValue1 + 0x28),0,0xffffffff,0x3f800000);
  Draw_RectZ(*(uint32_t *)(integerValue1 + 0x38),*(uint32_t *)(integerValue1 + 0x3c),
             *(uint32_t *)(integerValue1 + 0x30),*(uint32_t *)(integerValue1 + 0x40),
             *(uint32_t *)(integerValue1 + 0x20),*(uint32_t *)(integerValue1 + 0x24),
             *(uint32_t *)(integerValue1 + 0x28),0,0xffffffff,0x3f800000);
  return;
}
