/*
 * Project I.G.I. (2000) - decompiled function 0040C510
 *
 * Name      : HumanPlayer_Use31Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use31Update(int32_t stateMachine, int32_t human)
 * Evidence  : CFG gate PASS, structural score 0.385, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Use31Update(int32_t stateMachine, int32_t human)
{
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;
  int32_t lengthTicks;
  bool byteValue5;
  int32_t stackInt_8;

  climbObject = Human_GetClimbObject(human);
  if (*(int32_t *)(human + 0xd74) == 0) {
    if ((*(uint8_t *)(stateMachine + 8) & 1) != 0) {
      Human_PlayAnim(human,0x55,1,0);
      *(uint32_t *)(human + 0xd74) = 1;
    }
  }
  else if (*(int32_t *)(human + 0xd74) == 1) {
    lengthTicks = Anim_GetLengthTicks(0,0x53);
    stackInt_8 = (int32_t)(int64_t)ROUND((float)lengthTicks * 0.00020833334 * 30.0);
    if (*(int32_t *)(human + 0xd60) - stackInt_8 < *(int32_t *)(human + 0xd64)) {
      Human_PlayAnim(human,0x53,0,0x3e4ccccd);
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
      Cabinet_SetSearched(climbObject);
      goto label_0040c5fa;
    }
  }
  else if (byteValue5 && byteValue2) {
    return 0;
  }
  Cabinet_Reset(climbObject);
label_0040c5fa:
  HumanPlayer_ClearFlagD44(human);
  HumanView_UnlockPitch(*(uint32_t *)(human + 0x4ec));
  Human_UnfreezeView(human);
  Human_EndUse(human);
  Human_SetClimbObject(human,0);
  HumanViewCam(human,1);
  HumanPlayer_ClearFlagD68(human);
  Human_ClearExactMotion(human);
  *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
  *(uint32_t *)(stateMachine + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
  *(CodePointer **)(stateMachine + 0x14) = charPtr1;
  (*charPtr1)(stateMachine,human);
  return 0;
}
