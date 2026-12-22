/*
 * Project I.G.I. (2000) - decompiled function 0048DC30
 *
 * Name      : AICombat_KneelRollLeft
 * Module    : ai
 * Signature : char AICombat_KneelRollLeft(HumanAI * humanAI)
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

char AICombat_KneelRollLeft(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  char charValue1;

  Debug_Log(aiState,0xffffffff,string_Kneel_Roll_left_00541a74);
  HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(1), (float)(0x3f800000));
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3c7c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3df4)))) = 1;
  charValue1 = HumanAI_InPose((HumanAI *)(uintptr_t)(aiState), (int)(1));
  return (char)(charValue1 != '\0');

}
