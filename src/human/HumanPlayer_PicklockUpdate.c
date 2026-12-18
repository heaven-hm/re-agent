/*
 * Project I.G.I. (2000) - decompiled function 0040C160
 *
 * Name      : HumanPlayer_PicklockUpdate
 * Module    : human
 * Signature : void HumanPlayer_PicklockUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 0.438, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_PicklockUpdate(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;
  int32_t intValue4;
  bool byteValue5;

  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  byteValue2 = *(float *)(human + 0x1d4) != 0.0;
  byteValue5 = (*(uint32_t *)(stateMachine + 8) & 0x20000) == 0;
  if (*(int32_t *)(human + 0xd64) < *(int32_t *)(human + 0xd60)) {
    *(int32_t *)(human + 0xd64) = *(int32_t *)(human + 0xd64) + 1;
  }
  if (*(int32_t *)(human + 0xd64) == *(int32_t *)(human + 0xd60)) {
    if (byteValue5 && byteValue2) {
      Door_SetPicked(climbObject,1);
      Door_Toggle((char *)(uintptr_t)(climbObject));
      HumanPlayer_PicklockNoise((void *)(uintptr_t)(climbObject), (HumanPlayer *)(uintptr_t)(human));
      intValue4 = Sound_Play(human,string_pickloop_end_00538d84);
      if (intValue4 != 0) {
        climbObject = DynCubeObj_GetPosition(human);
        Sound_SetPos((Task *)(uintptr_t)(intValue4), (Vec3d *)(uintptr_t)(climbObject));
      }
    }
  }
  else if (byteValue5 && byteValue2) {
    return;
  }
  HumanView_UnlockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  Human_UnfreezeView((Human *)(uintptr_t)(human));
  Human_EndUse((Human *)(uintptr_t)(human));
  HumanPlayer_ClearFlagD44((HumanPlayer *)(uintptr_t)(human));
  Human_SetClimbObject(human,0);
  HumanViewCam((Human *)(uintptr_t)(human), (int)(1));
  Human_ClearExactMotion((Human *)(uintptr_t)(human));
  HumanPlayer_ClearFlagD68((HumanPlayer *)(uintptr_t)(human));
  if (*(int32_t *)(human + 0xd70) != 0) {
    Sound_Stop(*(int32_t *)(human + 0xd70));
  }
  *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
  *(uint32_t *)(stateMachine + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
  *(CodePointer **)(stateMachine + 0x14) = charPtr1;
  (*charPtr1)(stateMachine,human);
  return;

}
