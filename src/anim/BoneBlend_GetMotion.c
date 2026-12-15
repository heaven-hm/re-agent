/*
 * Project I.G.I. (2000) - decompiled function 004D3020
 *
 * Name      : BoneBlend_GetMotion
 * Module    : anim
 * Signature : uint32_t BoneBlend_GetMotion(uint32_t *parameter1,uint32_t *parameter2,int32_t parameter3)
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

uint32_t BoneBlend_GetMotion(uint32_t *parameter1,uint32_t *parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  long double floatValue4;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  unsignedValue1 = BoneObj_GetBlendBranch(parameter3,0);
  integerValue2 = BoneObj_GetBranchPosition(&localValue_30,&localValue_24,unsignedValue1);
  unsignedValue1 = BoneObj_GetBlendBranch(parameter3,1);
  integerValue3 = BoneObj_GetBranchPosition(&localValue_18,&localValue_c,unsignedValue1);
  if ((integerValue2 == 0) && (integerValue3 == 0)) {
    return 0;
  }
  if (integerValue2 == 0) {
    if (integerValue3 != 0) {
      if (parameter1 != (uint32_t *)0x0) {
        *parameter1 = localValue_18;
        parameter1[1] = localValue_14;
        parameter1[2] = localValue_10;
      }
      if (parameter2 != (uint32_t *)0x0) {
        *parameter2 = localValue_c;
        parameter2[1] = localValue_8;
        parameter2[2] = localValue_4;
      }
    }
  }
  else if (integerValue3 == 0) {
    if (parameter1 != (uint32_t *)0x0) {
      *parameter1 = localValue_30;
      parameter1[1] = localValue_2c;
      parameter1[2] = localValue_28;
    }
    if (parameter2 != (uint32_t *)0x0) {
      *parameter2 = localValue_24;
      parameter2[1] = localValue_20;
      parameter2[2] = localValue_1c;
      return 1;
    }
  }
  else {
    floatValue4 = (long double)(**(CodePointer **)(parameter3 + 0xc))(*(uint32_t *)(parameter3 + 0x18));
    if (parameter1 != (uint32_t *)0x0) {
      BoneObj_LerpVec(parameter1,&localValue_30,&localValue_18,(float)floatValue4);
    }
    if (parameter2 != (uint32_t *)0x0) {
      BoneObj_LerpVec(parameter2,&localValue_24,&localValue_c,(float)floatValue4);
      return 1;
    }
  }
  return 1;
}
