/*
 * Project I.G.I. (2000) - decompiled function 004A35B0
 *
 * Name      : WideScreenFilter_DrawPrim
 * Module    : misc
 * Signature : void WideScreenFilter_DrawPrim(FilterPrim * filterPrim)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void WideScreenFilter_DrawPrim(FilterPrim * filterPrim)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(filterPrim));
  int32_t intValue1;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;

  intValue1 = *(int32_t *)(param + 0xc);
  stackUint_18 = *(uint32_t *)(intValue1 + 0x38);
  stackUint_14 = *(uint32_t *)(intValue1 + 0x3c);
  stackUint_10 = *(uint32_t *)(intValue1 + 0x30);
  stackUint_c = *(uint32_t *)(intValue1 + 0x34);
  Scene_SetRect((Scene *)(uintptr_t)(&globalData_00bcaba0), (const float *)(uintptr_t)(&stackUint_18));
  Draw_RectZ(*(uint32_t *)(intValue1 + 0x38),
             (*(float *)(intValue1 + 0x3c) + *(float *)(intValue1 + 0x34)) - *(float *)(intValue1 + 0x40),
             *(uint32_t *)(intValue1 + 0x30),*(uint32_t *)(intValue1 + 0x40),
             *(uint32_t *)(intValue1 + 0x20),*(uint32_t *)(intValue1 + 0x24),
             *(uint32_t *)(intValue1 + 0x28),0,0xffffffff,0x3f800000);
  Draw_RectZ(*(uint32_t *)(intValue1 + 0x38),*(uint32_t *)(intValue1 + 0x3c),
             *(uint32_t *)(intValue1 + 0x30),*(uint32_t *)(intValue1 + 0x40),
             *(uint32_t *)(intValue1 + 0x20),*(uint32_t *)(intValue1 + 0x24),
             *(uint32_t *)(intValue1 + 0x28),0,0xffffffff,0x3f800000);
  return;

}
