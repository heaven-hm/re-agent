/*
 * Project I.G.I. (2000) - decompiled function 0040E370
 *
 * Name      : HumanPlayer_BodyComputerEnter
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyComputerEnter(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_BodyComputerEnter(int32_t stateMachine, int32_t human)
{
  *(uint8_t *)(human + 0x33d) = 1;
  Human_PlayAnimSlot(human,*(uint32_t *)(stateMachine + 0x10),0x3e4ccccd);
  HumanPlayer_RequestWeaponAnim(human,4);
  HumanView_LockPitch(*(uint32_t *)(human + 0x4ec));
  Human_FreezeView(human);
  Computer_New(human);
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_BodyComputerRun;
  return 0;
}
