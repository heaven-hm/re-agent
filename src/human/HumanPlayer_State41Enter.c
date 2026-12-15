/*
 * Project I.G.I. (2000) - decompiled function 0040DCA0
 *
 * Name      : HumanPlayer_State41Enter
 * Module    : human
 * Signature : uint32_t HumanPlayer_State41Enter(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_State41Enter(int32_t stateMachine, int32_t human)
{
  long double climbTime;
  uint32_t stackUint_8;

  *(uint8_t *)(human + 0x33d) = 0;
  Human_PlayAnimSlot(human,*(uint32_t *)(stateMachine + 0x10),0);
  HumanPlayer_SetWeaponAnim(human,0);
  climbTime = (long double)Fence_GetClimbTime();
  *(uint32_t *)(human + 0xd64) = 0;
  stackUint_8 = (uint32_t)(int64_t)ROUND(climbTime * (long double)30.0);
  *(uint32_t *)(human + 0xd60) = stackUint_8;
  *(CodePointer **)(stateMachine + 0x14) = HumanPlayer_State41Update;
  return 0;
}
