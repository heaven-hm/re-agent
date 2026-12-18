/*
 * Project I.G.I. (2000) - decompiled function 0048DDC0
 *
 * Name      : AICombat_LieDownFire
 * Module    : ai
 * Signature : char AICombat_LieDownFire(HumanAI * humanAI)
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

char AICombat_LieDownFire(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  char charValue1;

  Debug_Log(aiState,0xffffffff,string_LieDown_Fire_00541abc);
  HumanAI_SetChannel((HumanAI *)(uintptr_t)(aiState), (int)(2), (float)(0x3f800000));
  HumanAI_GetTargetPos((Vec3d *)(uintptr_t)(aiState + 0x3e88), (HumanAI *)(uintptr_t)(aiState));
  charValue1 = AICombat_Fire((HumanAI *)(uintptr_t)(aiState));
  return (char)(charValue1 != '\0');

}
