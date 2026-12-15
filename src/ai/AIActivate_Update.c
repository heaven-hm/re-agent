/*
 * Project I.G.I. (2000) - decompiled function 0048E7D0
 *
 * Name      : AIActivate_Update
 * Module    : ai
 * Signature : void AIActivate_Update(uint32_t parameter1,int32_t parameter2)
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

void AIActivate_Update(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;

  if (*(char *)(*(int32_t *)(parameter2 + 0x28) + 0x14) == '\0') {
    HumanAI_SetWalk(parameter1);
  }
  else {
    HumanAI_SetRun();
  }
  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  if (*(int32_t *)(integerValue1 + 0xc) == -1) {
    if (*(int32_t *)(integerValue1 + 0x10) != -1) {
      if (*(int32_t *)(integerValue1 + 0x10) == -1) {
        return;
      }
      characterValue2 = HumanAI_RunTo(parameter1,*(int32_t *)(integerValue1 + 0x10),0,0);
      if (characterValue2 == '\0') {
        return;
      }
      *(uint32_t *)(*(int32_t *)(parameter2 + 0x28) + 0x10) = 0xffffffff;
    }
    HumanAI_EndAction(parameter1,parameter2);
  }
  else {
    characterValue2 = HumanAI_RunTo(parameter1,*(int32_t *)(integerValue1 + 0xc),0,0);
    if (characterValue2 != '\0') {
      HumanAI_SetChannel(parameter1,4,(float)*(int32_t *)(*(int32_t *)(parameter2 + 0x28) + 8));
      *(uint32_t *)(*(int32_t *)(parameter2 + 0x28) + 0xc) = 0xffffffff;
      return;
    }
  }
  return;
}
