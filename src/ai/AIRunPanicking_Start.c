/*
 * Project I.G.I. (2000) - decompiled function 0048E270
 *
 * Name      : AIRunPanicking_Start
 * Module    : ai
 * Signature : uint32_t AIRunPanicking_Start(int32_t arg1, int32_t arg2)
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

uint32_t AIRunPanicking_Start(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  long double fVal3;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  *(CodePointer **)(arg2 + 0x18) = AIRunPanicking_Update;
  iVal2 = iVal1 + 8;
  *(uint32_t *)(iVal1 + 0x28) = 0xffffffff;
  fVal3 = (long double)Vec3d_Distance(iVal2,arg1 + 0x20);
  if (fVal3 <= (long double)*(double *)(iVal1 + 0x20) * (long double)4096.0) {
    if (0x3ff < *(int32_t *)(*(int32_t *)(arg1 + 0x3b6c) + 0x5c)) {
      Warning_Show(string_RunPanicking_stack_not_large_eno_00541b70);
      return;
    }
    AIGraph_FindNearest(&arg2,*(int32_t *)(arg1 + 0x3b6c),iVal2);
    if (arg2 != 0) {
      AIGraph_Search(arg1,arg2,10,AIRunPanicking_Check,iVal2);
    }
  }
  return;
}
