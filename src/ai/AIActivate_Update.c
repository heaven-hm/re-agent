/*
 * Project I.G.I. (2000) - decompiled function 0048E7D0
 *
 * Name      : AIActivate_Update
 * Module    : ai
 * Signature : uint32_t AIActivate_Update(uint32_t arg1, int32_t arg2)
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

uint32_t AIActivate_Update(uint32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;

  if (*(char *)(*(int32_t *)(arg2 + 0x28) + 0x14) == '\0') {
    HumanAI_SetWalk(arg1);
  }
  else {
    HumanAI_SetRun();
  }
  iVal1 = *(int32_t *)(arg2 + 0x28);
  if (*(int32_t *)(iVal1 + 0xc) == -1) {
    if (*(int32_t *)(iVal1 + 0x10) != -1) {
      if (*(int32_t *)(iVal1 + 0x10) == -1) {
        return;
      }
      cVal2 = HumanAI_RunTo(arg1,*(int32_t *)(iVal1 + 0x10),0,0);
      if (cVal2 == '\0') {
        return;
      }
      *(uint32_t *)(*(int32_t *)(arg2 + 0x28) + 0x10) = 0xffffffff;
    }
    HumanAI_EndAction(arg1,arg2);
  }
  else {
    cVal2 = HumanAI_RunTo(arg1,*(int32_t *)(iVal1 + 0xc),0,0);
    if (cVal2 != '\0') {
      HumanAI_SetChannel(arg1,4,(float)*(int32_t *)(*(int32_t *)(arg2 + 0x28) + 8));
      *(uint32_t *)(*(int32_t *)(arg2 + 0x28) + 0xc) = 0xffffffff;
      return;
    }
  }
  return;
}
