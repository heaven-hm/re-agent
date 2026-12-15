/*
 * Project I.G.I. (2000) - decompiled function 0048E270
 *
 * Name      : AIRunPanicking_Start
 * Module    : ai
 * Signature : void AIRunPanicking_Start(int32_t parameter1,int32_t parameter2)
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

void AIRunPanicking_Start(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  long double floatValue3;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  *(CodePointer **)(parameter2 + 0x18) = AIRunPanicking_Update;
  integerValue2 = integerValue1 + 8;
  *(uint32_t *)(integerValue1 + 0x28) = 0xffffffff;
  floatValue3 = (long double)Vec3d_Distance(integerValue2,parameter1 + 0x20);
  if (floatValue3 <= (long double)*(double *)(integerValue1 + 0x20) * (long double)4096.0) {
    if (0x3ff < *(int32_t *)(*(int32_t *)(parameter1 + 0x3b6c) + 0x5c)) {
      Warning_Show(string_RunPanicking_stack_not_large_eno_00541b70);
      return;
    }
    AIGraph_FindNearest(&parameter2,*(int32_t *)(parameter1 + 0x3b6c),integerValue2);
    if (parameter2 != 0) {
      AIGraph_Search(parameter1,parameter2,10,AIRunPanicking_Check,integerValue2);
    }
  }
  return;
}
