/*
 * Project I.G.I. (2000) - decompiled function 004D3560
 *
 * Name      : BoneObj_NewBlendNode
 * Module    : anim
 * Signature : uint32_t BoneObj_NewBlendNode(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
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

uint32_t BoneObj_NewBlendNode(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
  uint32_t uVal1;

  uVal1 = BoneObj_AllocBlendNode();
  BoneObj_SetBlendNode
            (uVal1,0,arg1,arg2,arg3,arg4,arg5,arg6,arg7,arg8,arg9,
             arg10);
  return uVal1;
}
