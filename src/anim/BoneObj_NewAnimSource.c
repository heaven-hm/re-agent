/*
 * Project I.G.I. (2000) - decompiled function 004D47D0
 *
 * Name      : BoneObj_NewAnimSource
 * Module    : anim
 * Signature : BlendSource * BoneObj_NewAnimSource(int intValue, int intValue2, int intValue3, unsigned int uintValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

BlendSource * BoneObj_NewAnimSource(int intValue, int intValue2, int intValue3, unsigned int uintValue)
{
  int32_t skel = (int32_t)(intValue);
  uint32_t bone = (uint32_t)(intValue2);
  int32_t itemId = (int32_t)(intValue3);
  uint32_t flags = (uint32_t)(uintValue);
  uint32_t uintValue1;
  uint32_t allocBlendSource;
  uint32_t allocAnimInst;

  allocBlendSource = BoneObj_AllocBlendSource();
  uintValue1 = *(uint32_t *)((&globalData_00a538f4)[skel * 10] + itemId * 4);
  allocAnimInst = BoneObj_AllocAnimInst();
  BoneObj_InitAnimInst(((AnimInst *)igi_ptr((uintptr_t)((allocAnimInst)))), ((AnimDesc *)igi_ptr((uintptr_t)((uintValue1)))), (unsigned int)(flags | 0x8000), (int)(skel), (int)(bone), (int)(itemId));
  BoneObj_SetBlendSource
            (((BlendSource *)igi_ptr((uintptr_t)((allocBlendSource)))), ((void *)igi_ptr((uintptr_t)((BoneObj_AnimPositionCB)))), ((void *)igi_ptr((uintptr_t)((BoneObj_AnimOrientationCB)))), ((void *)igi_ptr((uintptr_t)((BoneObj_AnimEventsCB)))), ((void *)igi_ptr((uintptr_t)((BoneObj_AnimFreeCB)))), ((void *)igi_ptr((uintptr_t)((allocAnimInst)))));
  return ((BlendSource *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(allocBlendSource)))));

}
