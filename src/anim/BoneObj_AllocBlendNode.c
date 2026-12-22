/*
 * Project I.G.I. (2000) - decompiled function 004D35B0
 *
 * Name      : BoneObj_AllocBlendNode
 * Module    : anim
 * Signature : BlendNode * BoneObj_AllocBlendNode(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

BlendNode * BoneObj_AllocBlendNode(void)
{
  uint32_t * uintPtr1;

  uintPtr1 = (uint32_t *)(*(int32_t *)(globalData_00a54664 + globalData_00a54668 * 4) * globalData_00a54670 + globalData_00a54660);
  *(int32_t *)igi_ptr((uintptr_t)(globalData_00a54674 + (intptr_t)uintPtr1)) = globalData_00a54668;
  globalData_00a54668 = globalData_00a54668 + 1;
  *uintPtr1 = 0;
  uintPtr1[7] = 0xffffffff;
  uintPtr1[9] = 0xffffffff;
  return (BlendNode *)igi_guest_ptr((uint32_t)(0));

}
