/*
 * Project I.G.I. (2000) - decompiled function 0040C510
 *
 * Name      : HumanPlayer_Use31Update
 * Module    : human
 * Signature : void HumanPlayer_Use31Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.385, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use31Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;
  int32_t lengthTicks;
  bool byteValue5;
  int32_t stackInt_8;

  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  if (*(int32_t *)(human + 0xd74) == 0) {
    if ((*(uint8_t *)(stateMachine + 8) & 1) != 0) {
      Human_PlayAnim((Human *)(uintptr_t)(human), (int)(0x55), (int)(1), (float)(0));
      *(uint32_t *)(human + 0xd74) = 1;
    }
  }
  else if (*(int32_t *)(human + 0xd74) == 1) {
    lengthTicks = Anim_GetLengthTicks((int)(0), (int)(0x53));
    stackInt_8 = (int32_t)(int64_t)ROUND((float)lengthTicks * 0.00020833334 * 30.0);
    if (*(int32_t *)(human + 0xd60) - stackInt_8 < *(int32_t *)(human + 0xd64)) {
      Human_PlayAnim((Human *)(uintptr_t)(human), (int)(0x53), (int)(0), (float)(0x3e4ccccd));
      *(uint32_t *)(human + 0xd74) = 2;
    }
  }
  byteValue2 = *(float *)(human + 0x1d4) != 0.0;
  byteValue5 = (*(uint32_t *)(stateMachine + 8) & 0x20000) == 0;
  if (*(int32_t *)(human + 0xd64) < *(int32_t *)(human + 0xd60)) {
    *(int32_t *)(human + 0xd64) = *(int32_t *)(human + 0xd64) + 1;
  }
  if (*(int32_t *)(human + 0xd64) == *(int32_t *)(human + 0xd60)) {
    if (byteValue5 && byteValue2) {
      Cabinet_SetSearched((Cabinet *)(uintptr_t)(climbObject));
      goto label_0040c5fa;
    }
  }
  else if (byteValue5 && byteValue2) {
    return;
  }
  Cabinet_Reset((Cabinet *)(uintptr_t)(climbObject));
label_0040c5fa:
  HumanPlayer_ClearFlagD44((HumanPlayer *)(uintptr_t)(human));
  HumanView_UnlockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  Human_UnfreezeView((Human *)(uintptr_t)(human));
  Human_EndUse((Human *)(uintptr_t)(human));
  Human_SetClimbObject(human,0);
  HumanViewCam((Human *)(uintptr_t)(human), (int)(1));
  HumanPlayer_ClearFlagD68((HumanPlayer *)(uintptr_t)(human));
  Human_ClearExactMotion((Human *)(uintptr_t)(human));
  *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
  *(uint32_t *)(stateMachine + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
  *(CodePointer **)(stateMachine + 0x14) = charPtr1;
  (*charPtr1)(stateMachine,human);
  return;

}
