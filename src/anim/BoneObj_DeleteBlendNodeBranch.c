/*
 * Project I.G.I. (2000) - decompiled function 004D3440
 *
 * Name      : BoneObj_DeleteBlendNodeBranch
 * Module    : anim
 * Signature : void BoneObj_DeleteBlendNodeBranch(BlendNode * blendNode, int intValue)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_DeleteBlendNodeBranch(BlendNode * blendNode, int intValue)
{
  rt_native_method_enter(0x004D3440u, "BoneObj_DeleteBlendNodeBranch", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(blendNode)), (uint64_t)(uint32_t)(intValue));
  uint32_t node = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((blendNode)))));
  uint32_t index = (uint32_t)(intValue);
  int32_t intValue1;
  int32_t * ptrVal2;

  ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(BoneObj_GetBlendBranch(((BlendNode *)igi_ptr((uintptr_t)((node)))), (int)(index)))));
  intValue1 = *ptrVal2;
  if (intValue1 != -1) {
    if (intValue1 != 0) {
      if (intValue1 == 1) {
        BoneObj_DeleteBlendSource(((BlendSource *)igi_ptr((uintptr_t)((ptrVal2[1])))));
        *ptrVal2 = -1;
        return;
      }
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_BoneObj_DeleteBlendNodeBranch_I_00548570)))));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    BoneObj_DeleteBlendNode(((BlendNode *)igi_ptr((uintptr_t)((ptrVal2[1])))));
  }
  *ptrVal2 = -1;
  return;

}
