/*
 * Project I.G.I. (2000) - decompiled function 004D3020
 *
 * Name      : BoneBlend_GetMotion
 * Module    : anim
 * Signature : uint32_t BoneBlend_GetMotion(uint32_t * position, uint32_t * rotation, int32_t block)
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

uint32_t BoneBlend_GetMotion(uint32_t * position, uint32_t * rotation, int32_t block)
{
  uint32_t blendBranch;
  int32_t branchPosition;
  int32_t branchPosition2;
  long double floatValue4;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  blendBranch = BoneObj_GetBlendBranch(block,0);
  branchPosition = BoneObj_GetBranchPosition(&localVar_30,&localVar_24,blendBranch);
  blendBranch = BoneObj_GetBlendBranch(block,1);
  branchPosition2 = BoneObj_GetBranchPosition(&localVar_18,&localVar_c,blendBranch);
  if ((branchPosition == 0) && (branchPosition2 == 0)) {
    return 0;
  }
  if (branchPosition == 0) {
    if (branchPosition2 != 0) {
      if (position != (uint32_t *)0x0) {
        *position = localVar_18;
        position[1] = localVar_14;
        position[2] = localVar_10;
      }
      if (rotation != (uint32_t *)0x0) {
        *rotation = localVar_c;
        rotation[1] = localVar_8;
        rotation[2] = localVar_4;
      }
    }
  }
  else if (branchPosition2 == 0) {
    if (position != (uint32_t *)0x0) {
      *position = localVar_30;
      position[1] = localVar_2c;
      position[2] = localVar_28;
    }
    if (rotation != (uint32_t *)0x0) {
      *rotation = localVar_24;
      rotation[1] = localVar_20;
      rotation[2] = localVar_1c;
      return 1;
    }
  }
  else {
    floatValue4 = (long double)(**(CodePointer **)(block + 0xc))(*(uint32_t *)(block + 0x18));
    if (position != (uint32_t *)0x0) {
      BoneObj_LerpVec(position,&localVar_30,&localVar_18,(float)floatValue4);
    }
    if (rotation != (uint32_t *)0x0) {
      BoneObj_LerpVec(rotation,&localVar_24,&localVar_c,(float)floatValue4);
      return 1;
    }
  }
  return 1;
}
