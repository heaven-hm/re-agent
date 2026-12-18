/*
 * Project I.G.I. (2000) - decompiled function 0048E150
 *
 * Name      : AIStunned_Update
 * Module    : ai
 * Signature : void AIStunned_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStunned_Update(HumanAI * humanAI, AIAction * aiAction)
{
  uint32_t aiState = (uint32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  char charValue2;
  int32_t frames;
  int32_t stackInt_8;

  intValue1 = *(int32_t *)(valueA + 0x28);
  Debug_Log(aiState,0xffffffff,string_Stunned_00541b58);
  if (*(int32_t *)(intValue1 + 0xc) < 0) {
    frames = Flow_GetFrames();
    stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(intValue1 + 8) * -30.0);
    *(int32_t *)(intValue1 + 0xc) = frames - stackInt_8;
  }
  frames = Flow_GetFrames();
  if (*(int32_t *)(intValue1 + 0xc) < frames) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    return;
  }
  charValue2 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(3));
  if (charValue2 == '\0') {
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(3), (float)(0x42180000));
  }
  return;

}
