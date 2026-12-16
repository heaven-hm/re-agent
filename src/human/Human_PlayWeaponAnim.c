/*
 * Project I.G.I. (2000) - decompiled function 00489ED0
 *
 * Name      : Human_PlayWeaponAnim
 * Module    : human
 * Signature : void Human_PlayWeaponAnim(Human * h, int arg2, int arg3, float arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_PlayWeaponAnim(Human * h, int arg2, int arg3, float arg4)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(h));
  uint32_t anim = (uint32_t)(arg2);
  uint32_t loop = (uint32_t)(arg3);
  uint32_t blend = (uint32_t)(arg4);
  Anim_PlayOriented(human + 0x68,1,5,human + 0x650,anim,loop,blend);
  return;

}
