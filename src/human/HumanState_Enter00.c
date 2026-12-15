/*
 * Project I.G.I. (2000) - decompiled function 00408770
 *
 * Name      : HumanState_Enter00
 * Module    : human
 * Signature : uint32_t HumanState_Enter00(int32_t stateMachine, int32_t param)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanState_Enter00(int32_t stateMachine, int32_t param)
{
  *(uint8_t *)(param + 0x33d) = 0;
  Human_PlayAnimSlot(param,*(uint32_t *)(stateMachine + 0x10),0x3e4ccccd);
  HumanPlayer_RequestWeaponAnim(param,1);
  *(CodePointer **)(stateMachine + 0x14) = HumanState_Update00;
  return 0;
}
