/*
 * Project I.G.I. (2000) - decompiled function 004D33D0
 *
 * Name      : BoneObj_GetBranchEvents
 * Module    : anim
 * Signature : uint32_t BoneObj_GetBranchEvents(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_GetBranchEvents(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t *parameter4)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;

  if (*parameter4 != 1) {
    if (*parameter4 == 0) {
      unsignedValue2 = BoneObj_GetNodeEvents(parameter1,parameter2,parameter3,parameter4[1]);
      return unsignedValue2;
    }
    Error_Show(string_BlendBranch_to_illegal_target_00548550);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  codePointer1 = *(CodePointer **)(parameter4[1] + 8);
  if (codePointer1 == (CodePointer *)0x0) {
    return parameter2;
  }
  unsignedValue2 = (*codePointer1)(parameter1,parameter2,parameter3,*(uint32_t *)(parameter4[1] + 0x10));
  return unsignedValue2;
}
