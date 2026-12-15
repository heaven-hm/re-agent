/*
 * Project I.G.I. (2000) - decompiled function 004D3440
 *
 * Name      : BoneObj_DeleteBlendNodeBranch
 * Module    : anim
 * Signature : uint32_t BoneObj_DeleteBlendNodeBranch(uint32_t node, uint32_t index)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t BoneObj_DeleteBlendNodeBranch(uint32_t node, uint32_t index)
{
  int32_t intValue1;
  int32_t * ptrVal2;

  ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_GetBlendBranch(node,index))));
  intValue1 = *ptrVal2;
  if (intValue1 != -1) {
    if (intValue1 != 0) {
      if (intValue1 == 1) {
        BoneObj_DeleteBlendSource(ptrVal2[1]);
        *ptrVal2 = -1;
        return 0;
      }
      Error_Show(string_BoneObj_DeleteBlendNodeBranch_I_00548570);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    BoneObj_DeleteBlendNode(ptrVal2[1]);
  }
  *ptrVal2 = -1;
  return 0;
}
