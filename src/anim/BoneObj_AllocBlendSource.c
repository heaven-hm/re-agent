/*
 * Project I.G.I. (2000) - decompiled function 004D4710
 *
 * Name      : BoneObj_AllocBlendSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_AllocBlendSource(void)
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

BlendSource * BoneObj_AllocBlendSource(void)
{
  *((int32_t *)igi_ptr((uintptr_t)((globalData_00a54604 + *((int32_t *)igi_ptr((uintptr_t)((globalData_00a545f4 + globalData_00a545f8 * 4)))) * globalData_00a54600 + globalData_00a545f0)))) =
       globalData_00a545f8;
  globalData_00a545f8 = globalData_00a545f8 + 1;
  return ((BlendSource *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
