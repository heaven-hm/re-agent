/*
 * Project I.G.I. (2000) - decompiled function 0040B020
 *
 * Name      : HumanPlayer_RunForwardRightEnter
 * Module    : human
 * Signature : void HumanPlayer_RunForwardRightEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_RunForwardRightEnter(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  int32_t intValue1;
  int32_t intValue2;
  long double phase;
  long double length;

  intValue1 = param2 + 0x68;
  *(uint8_t *)(param2 + 0x33d) = 1;
  phase = (long double)Anim_GetPhase((BoneObj *)(uintptr_t)(intValue1), (int)(0));
  Human_PlayAnimSlot((Human *)(uintptr_t)(param2), (int)(*(uint32_t *)(param1 + 0x10)), (float)(0x3e4ccccd));
  intValue2 = *(int32_t *)(param1 + 0xc);
  if (((intValue2 == 3) || (intValue2 == 0x14)) || (intValue2 == 0x1b)) {
    length = (long double)Anim_GetLength((BoneObj *)(uintptr_t)(intValue1), (int)(0));
    Anim_SetTime((BoneObj *)(uintptr_t)(intValue1), (int)(0), (float)((float)(length * (long double)(float)phase)));
  }
  HumanPlayer_RequestWeaponAnim((HumanPlayer *)(uintptr_t)(param2), (int)(5));
  *(CodePointer **)(param1 + 0x14) = HumanPlayer_RunForwardRightUpdate;
  return;

}
