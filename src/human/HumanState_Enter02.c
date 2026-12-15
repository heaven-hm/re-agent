/*
 * Project I.G.I. (2000) - decompiled function 00408C30
 *
 * Name      : HumanState_Enter02
 * Module    : human
 * Signature : void HumanState_Enter02(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanState_Enter02(int32_t parameter1,int32_t parameter2)
{
  *(uint8_t *)(parameter2 + 0x33d) = 0;
  Anim_GetPhase(parameter2 + 0x68,0);
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0x3e4ccccd);
  HumanPlayer_RequestWeaponAnim(parameter2,3);
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_ApplyRecoil;
  return;
}
