/*
 * Project I.G.I. (2000) - decompiled function 0048E0A0
 *
 * Name      : AILookAtEvent_Update
 * Module    : ai
 * Signature : void AILookAtEvent_Update(HumanAI * humanAI, AIAction * aiAction)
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

void AILookAtEvent_Update(HumanAI * humanAI, AIAction * aiAction)
{
  uint32_t aiState = (uint32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  char charValue2;
  int32_t frames;
  int32_t stackInt_8;

  intValue1 = *(int32_t *)(valueA + 0x28);
  frames = Flow_GetFrames();
  Debug_Log
            (aiState,0xffffffff,string_Look_at_event_d_00541b44,*(int32_t *)(intValue1 + 0x24) - frames);
  if (*(int32_t *)(intValue1 + 0x24) < 0) {
    frames = Flow_GetFrames();
    stackInt_8 = (int32_t)(int64_t)ROUND(*(float *)(intValue1 + 0x20) * -30.0);
    *(int32_t *)(intValue1 + 0x24) = frames - stackInt_8;
  }
  charValue2 = HumanAI_FaceTo((HumanAI *)(uintptr_t)(aiState), (const Vec3d *)(uintptr_t)(intValue1 + 8), (float)(0x3d0efa35), (char)(0));
  if (charValue2 != '\0') {
    frames = Flow_GetFrames();
    if (*(int32_t *)(intValue1 + 0x24) < frames) {
      HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
    }
  }
  return;

}
