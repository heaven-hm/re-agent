/*
 * Project I.G.I. (2000) - decompiled function 0048D7D0
 *
 * Name      : AICombat_End
 * Module    : ai
 * Signature : void AICombat_End(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_End(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  char charValue1;

  if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))) != 0) {
    AITarget_Remove((AITarget *)(uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8))))), (HumanAI *)(uintptr_t)(aiState), (char)(*((uint8_t *)igi_ptr((uintptr_t)((aiState + 0x3aba))))));
    AITarget_SetState((AITarget *)(uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8))))), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
    *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))) = 0;
  }
  charValue1 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(4));
  if (charValue1 != '\0') {
    HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(4), (float)(0x3f800000));
  }
  return;

}
