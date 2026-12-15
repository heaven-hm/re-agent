/*
 * Project I.G.I. (2000) - decompiled function 004D6FC0
 *
 * Name      : Anim_GetPosKey
 * Module    : anim
 * Signature : void Anim_GetPosKey(uint32_t *parameter1,uint32_t *parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void Anim_GetPosKey(uint32_t *parameter1,uint32_t *parameter2,int32_t *parameter3,int32_t parameter4,int32_t parameter5)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;

  integerValue2 = *(int32_t *)((&globalData_00a538f4)[*parameter3 * 10] + parameter4 * 4);
  if (parameter1 != (uint32_t *)0x0) {
    unsignedPointer1 = (uint32_t *)(*(int32_t *)(*(int32_t *)(integerValue2 + 8) + 4) + parameter5 * 0x28);
    *parameter1 = *unsignedPointer1;
    parameter1[1] = unsignedPointer1[1];
    parameter1[2] = unsignedPointer1[2];
  }
  if (parameter2 != (uint32_t *)0x0) {
    *parameter2 = *(uint32_t *)(*(int32_t *)(*(int32_t *)(integerValue2 + 8) + 4) + 0xc + parameter5 * 0x28);
  }
  return;
}
