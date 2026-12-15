/*
 * Project I.G.I. (2000) - decompiled function 004D32A0
 *
 * Name      : BoneObj_GetNodeEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetNodeEvents(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetNodeEvents(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  AIGraph_LoadParameters(parameter4);
  pointerValue1 = (int32_t *)BoneObj_GetBlendBranch(parameter4,0);
  pointerValue2 = (int32_t *)BoneObj_GetBlendBranch(parameter4,1);
  if (*(CodePointer **)(parameter4 + 0x14) == (CodePointer *)0x0) {
    if (*pointerValue1 != -1) {
      parameter2 = Render_BlendbranchToIllegal(parameter1,parameter2,parameter3,pointerValue1);
    }
    if (*pointerValue2 != -1) {
      parameter2 = Render_BlendbranchToIllegal(parameter1,parameter2,parameter3,pointerValue2);
    }
    return parameter2;
  }
  integerValue3 = (**(CodePointer **)(parameter4 + 0x14))(*(uint32_t *)(parameter4 + 0x18));
  if (integerValue3 != -1) {
    BoneObj_ReleaseBlendNodeData(parameter4);
  }
  if (integerValue3 == 0) {
    Render_BoneobjDeleteblendno(parameter4,0);
    unsignedValue4 = Render_BlendbranchToIllegal(parameter1,parameter2,parameter3,pointerValue2);
    return unsignedValue4;
  }
  if (integerValue3 == 1) {
    Render_BoneobjDeleteblendno(parameter4,1);
    unsignedValue4 = Render_BlendbranchToIllegal(parameter1,parameter2,parameter3,pointerValue1);
    return unsignedValue4;
  }
  if (integerValue3 == 2) {
    Render_BoneobjDeleteblendno(parameter4,0);
    Render_BoneobjDeleteblendno(parameter4,1);
    return parameter2;
  }
  *(uint32_t *)(parameter3 + 4) = *(uint32_t *)(parameter3 + 4) | 0x10000;
  unsignedValue4 = Render_BlendbranchToIllegal(parameter1,parameter2,parameter3,pointerValue1);
  unsignedValue4 = Render_BlendbranchToIllegal(parameter1,unsignedValue4,parameter3,pointerValue2);
  return unsignedValue4;
}
