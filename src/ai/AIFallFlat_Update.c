/*
 * Project I.G.I. (2000) - decompiled function 0048EB60
 *
 * Name      : AIFallFlat_Update
 * Module    : ai
 * Signature : void AIFallFlat_Update(uint32_t parameter1,int32_t parameter2)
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

void AIFallFlat_Update(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t stackIntegerValue_8;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  integerValue2 = Frames_GetUpdateCounter();
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Fall_flat_d_00541c7c,*(int32_t *)(integerValue1 + 0xc) - integerValue2);
  AI_WriteChannel(parameter1,2,0x3f800000);
  if (*(int32_t *)(integerValue1 + 0xc) < 0) {
    integerValue2 = Frames_GetUpdateCounter();
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(*(float *)(integerValue1 + 8) * -30.0);
    *(int32_t *)(integerValue1 + 0xc) = integerValue2 - stackIntegerValue_8;
  }
  integerValue2 = Frames_GetUpdateCounter();
  if (*(int32_t *)(integerValue1 + 0xc) < integerValue2) {
    HumanAI_EndAction(parameter1,parameter2);
  }
  return;
}
