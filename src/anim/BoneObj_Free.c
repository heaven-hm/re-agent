/*
 * Project I.G.I. (2000) - decompiled function 004D2E40
 *
 * Name      : BoneObj_Free
 * Module    : anim
 * Signature : void BoneObj_Free(int32_t *parameter1)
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

void BoneObj_Free(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue2 = 0;
  if (0 < (int32_t)(&globalData_00a542f0)[*parameter1 * 3]) {
    integerValue3 = 0;
    do {
      integerValue1 = *(int32_t *)(integerValue3 + 0x80 + parameter1[2]);
      if (integerValue1 != 0) {
        BoneObj_DeleteBlendNode(integerValue1);
      }
      integerValue2 = integerValue2 + 1;
      *(uint32_t *)(integerValue3 + 0x80 + parameter1[2]) = 0;
      integerValue3 = integerValue3 + 0x84;
    } while (integerValue2 < (int32_t)(&globalData_00a542f0)[*parameter1 * 3]);
  }
  if (parameter1[2] != 0) {
    Mem_Free(parameter1[2]);
    parameter1[2] = 0;
  }
  *parameter1 = 0;
  parameter1[1] = 0;
  parameter1[2] = 0;
  return;
}
