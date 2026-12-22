/*
 * Project I.G.I. (2000) - decompiled function 0048E7D0
 *
 * Name      : AIActivate_Update
 * Module    : ai
 * Signature : void AIActivate_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIActivate_Update(HumanAI * humanAI, AIAction * aiAction)
{
  uint32_t aiState = (uint32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  char charValue2;

  if (*(char *)(*(int32_t *)(valueA + 0x28) + 0x14) == '\0') {
    HumanAI_SetWalk((HumanAI *)(uintptr_t)(aiState));
  }
  else {
    HumanAI_SetRun((HumanAI *)(uintptr_t)((HumanAI *)0));
  }
  intValue1 = *(int32_t *)(valueA + 0x28);
  if (*(int32_t *)(intValue1 + 0xc) == -1) {
    if (*(int32_t *)(intValue1 + 0x10) != -1) {
      if (*(int32_t *)(intValue1 + 0x10) == -1) {
        return;
      }
      charValue2 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(*(int32_t *)(intValue1 + 0x10)), (const Vec3d *)(uintptr_t)(0), (char)(0));
      if (charValue2 == '\0') {
        return;
      }
      *(uint32_t *)(*(int32_t *)(valueA + 0x28) + 0x10) = 0xffffffff;
    }
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
  }
  else {
    charValue2 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(*(int32_t *)(intValue1 + 0xc)), (const Vec3d *)(uintptr_t)(0), (char)(0));
    if (charValue2 != '\0') {
      HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(4), (float)((float)*(int32_t *)(*(int32_t *)(valueA + 0x28) + 8)));
      *(uint32_t *)(*(int32_t *)(valueA + 0x28) + 0xc) = 0xffffffff;
      return;
    }
  }
  return;

}
