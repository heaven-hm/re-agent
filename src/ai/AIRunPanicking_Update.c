/*
 * Project I.G.I. (2000) - decompiled function 0048E4A0
 *
 * Name      : AIRunPanicking_Update
 * Module    : ai
 * Signature : void AIRunPanicking_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIRunPanicking_Update(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  int32_t intValue1;
  char charValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  Debug_Log(aiState,0xffffffff,string_Run_panicking_00541b94);
  if (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))) != -1) {
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(5), (float)(0x3f800000));
    charValue2 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28))))), (const Vec3d *)(uintptr_t)(aiState + 0x3eb0), (char)(0));
    if (charValue2 == '\0') {
      return;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3de8)))) = 0xffffffff;
  }
  HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
  return;

}
