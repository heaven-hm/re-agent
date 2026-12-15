/*
 * Project I.G.I. (2000) - decompiled function 0048D7D0
 *
 * Name      : AICombat_End
 * Module    : ai
 * Signature : uint32_t AICombat_End(int32_t aiState)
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

uint32_t AICombat_End(int32_t aiState)
{
  char charValue1;

  if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))) != 0) {
    AITarget_Remove(*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))),aiState,*((uint8_t *)igi_ptr((uintptr_t)((aiState + 0x3aba)))));
    AITarget_SetState(*((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))),aiState,0xffffffff);
    *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8)))) = 0;
  }
  charValue1 = HumanAI_InPose(aiState,4);
  if (charValue1 != '\0') {
    HumanAI_SetChannel(aiState,4,0x3f800000);
  }
  return 0;
}
