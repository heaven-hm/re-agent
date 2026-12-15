/*
 * Project I.G.I. (2000) - decompiled function 0048BE30
 *
 * Name      : AICombat_ChooseEvade
 * Module    : ai
 * Signature : uint32_t AICombat_ChooseEvade(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_ChooseEvade(int32_t arg1, int32_t arg2)
{
  bool bVal1;
  bool bVal2;
  char cVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  long double fVal8;
  long double fVal9;

  uVal4 = Game_GetRandom();
  fVal8 = (long double)Random_Float(uVal4);
  if (-1 < *(int32_t *)(arg1 + 0x3df8)) {
    iVal5 = Flow_GetFrames();
    if (iVal5 <= *(int32_t *)(arg1 + 0x3df8)) {
      return 0xffffffff;
    }
  }
  iVal5 = Flow_GetFrames();
  *(int32_t *)(arg1 + 0x3df8) = iVal5 + 10;
  if (((*(int32_t *)(arg1 + 0x8cc) == 0) && (*(int32_t *)(arg1 + 0x8bc) == 0)) &&
     (*(int32_t *)(arg1 + 0x8b8) == 0)) {
    return 0xffffffff;
  }
  uVal4 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),*(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c)));
  uVal6 = AIGraph_GetStairCriteria();
  cVal3 = GraphNode_HasCriteria(uVal4,uVal6);
  if (cVal3 != '\0') {
    return 0xffffffff;
  }
  uVal4 = Game_GetRandom();
  fVal9 = (long double)Random_Float(uVal4);
  if (fVal9 <= (long double)*(float *)(arg1 + 0x3d54)) {
    if ((*(float *)(arg1 + 0x3d58) == 0.0) ||
       ((*(float *)(arg1 + 0x3d58) < (float)fVal8 &&
        (*(double *)(arg1 + 0x3db8) < *(double *)(arg2 + 8))))) {
      return 0;
    }
    uVal4 = Game_GetRandom();
    fVal8 = (long double)Random_Float(uVal4);
    uVal7 = HumanAI_CheckSides(arg1);
    if (((uVal7 & 1) == 0) || (*(int32_t *)(arg1 + 0x3df4) == 1)) {
      bVal1 = false;
    }
    else {
      bVal1 = true;
    }
    if (((uVal7 & 2) == 0) || (*(int32_t *)(arg1 + 0x3df4) == -1)) {
      bVal2 = false;
    }
    else {
      bVal2 = true;
    }
    if ((bVal1) &&
       ((*(float *)(arg1 + 0x3d60) == 0.0 || (*(float *)(arg1 + 0x3d60) < (float)fVal8)))) {
      return 1;
    }
    if ((bVal2) &&
       ((*(int32_t *)(arg1 + 0x3d60) == 0x3f800000 || ((float)fVal8 <= *(float *)(arg1 + 0x3d60)))
       )) {
      return 2;
    }
  }
  return 0xffffffff;
}
