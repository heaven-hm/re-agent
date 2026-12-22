/*
 * Project I.G.I. (2000) - decompiled function 00489F20
 *
 * Name      : HumanPlayer_PlayAnim
 * Module    : human
 * Signature : void HumanPlayer_PlayAnim(Human * human2, int intValue, int intValue2, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_PlayAnim(Human * human2, int intValue, int intValue2, float floatValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t anim = (uint32_t)(intValue);
  uint32_t loop = (uint32_t)(intValue2);
  uint32_t blend = (uint32_t)(floatValue);
  Anim_Play(*((int32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))) + 0x68,0,anim,loop,blend);
  return;

}
