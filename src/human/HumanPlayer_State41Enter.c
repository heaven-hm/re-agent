/*
 * Project I.G.I. (2000) - decompiled function 0040DCA0
 *
 * Name      : HumanPlayer_State41Enter
 * Module    : human
 * Signature : void HumanPlayer_State41Enter(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_State41Enter(int32_t parameter1,int32_t parameter2)
{
  long double floatValue1;
  uint32_t stackUnsignedValue_8;

  *(uint8_t *)(parameter2 + 0x33d) = 0;
  Human_StateAnimation(parameter2,*(uint32_t *)(parameter1 + 0x10),0);
  HumanPlayer_SetWeaponAnim(parameter2,0);
  floatValue1 = (long double)Env_UpdateCameraLens();
  *(uint32_t *)(parameter2 + 0xd64) = 0;
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue1 * (long double)30.0);
  *(uint32_t *)(parameter2 + 0xd60) = stackUnsignedValue_8;
  *(CodePointer **)(parameter1 + 0x14) = HumanPlayer_State41Update;
  return;
}
