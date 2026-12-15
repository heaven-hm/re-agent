/*
 * Project I.G.I. (2000) - decompiled function 004D4690
 *
 * Name      : BoneObj_GetBranchOrientation
 * Module    : anim
 * Signature : uint32_t BoneObj_GetBranchOrientation(uint32_t parameter1,uint32_t parameter2,int32_t *parameter3)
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

uint32_t BoneObj_GetBranchOrientation(uint32_t parameter1,uint32_t parameter2,int32_t *parameter3)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;

  unsignedValue2 = 0xffffffff;
  if (*parameter3 == 1) {
    codePointer1 = *(CodePointer **)(parameter3[1] + 4);
    if (codePointer1 != (CodePointer *)0x0) {
      unsignedValue2 = (*codePointer1)(parameter1,parameter2,*(uint32_t *)(parameter3[1] + 0x10));
      return unsignedValue2;
    }
  }
  else if (*parameter3 == 0) {
    unsignedValue2 = BoneObj_GetNodeOrientation(parameter1,parameter2,parameter3[1]);
  }
  return unsignedValue2;
}
