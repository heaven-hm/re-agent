/*
 * Project I.G.I. (2000) - decompiled function 0048EBF0
 *
 * Name      : AIWalkToNode_Update
 * Module    : ai
 * Signature : uint32_t AIWalkToNode_Update(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIWalkToNode_Update(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  char cVal3;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  Debug_Log
            (arg1,0xffffffff,string_Walk_To_Node_d_00541c8c,*(uint32_t *)(iVal1 + 8));
  HumanAI_SetWalk(arg1);
  uVal2 = *(uint32_t *)(iVal1 + 8);
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e30)) = uVal2;
  cVal3 = HumanAI_RunTo(arg1,uVal2,0,1);
  if (cVal3 != '\0') {
    HumanAI_EndAction(arg1,arg2);
  }
  return;
}
