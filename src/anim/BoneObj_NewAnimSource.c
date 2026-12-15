/*
 * Project I.G.I. (2000) - decompiled function 004D47D0
 *
 * Name      : BoneObj_NewAnimSource
 * Module    : anim
 * Signature : uint32_t BoneObj_NewAnimSource(int32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t parameter4)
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

uint32_t BoneObj_NewAnimSource(int32_t parameter1,uint32_t parameter2,int32_t parameter3,uint32_t parameter4)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedValue2 = BoneObj_AllocBlendSource();
  unsignedValue1 = *(uint32_t *)((&globalData_00a538f4)[parameter1 * 10] + parameter3 * 4);
  unsignedValue3 = BoneObj_AllocAnimInst();
  BoneObj_InitAnimInst(unsignedValue3,unsignedValue1,parameter4 | 0x8000,parameter1,parameter2,parameter3);
  BoneObj_SetBlendSource
            (unsignedValue2,BoneObj_AnimPositionCB,BoneObj_AnimOrientationCB,BoneObj_AnimEventsCB,
             BoneObj_AnimFreeCB,unsignedValue3);
  return unsignedValue2;
}
