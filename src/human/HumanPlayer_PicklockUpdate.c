/*
 * Project I.G.I. (2000) - decompiled function 0040C160
 *
 * Name      : HumanPlayer_PicklockUpdate
 * Module    : human
 * Signature : uint32_t HumanPlayer_PicklockUpdate(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_PicklockUpdate(int32_t stateMachine, int32_t human)
{
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;
  int32_t intValue4;
  bool byteValue5;

  climbObject = Human_GetClimbObject(human);
  byteValue2 = *(float *)(human + 0x1d4) != 0.0;
  byteValue5 = (*(uint32_t *)(stateMachine + 8) & 0x20000) == 0;
  if (*(int32_t *)(human + 0xd64) < *(int32_t *)(human + 0xd60)) {
    *(int32_t *)(human + 0xd64) = *(int32_t *)(human + 0xd64) + 1;
  }
  if (*(int32_t *)(human + 0xd64) == *(int32_t *)(human + 0xd60)) {
    if (byteValue5 && byteValue2) {
      Door_SetPicked(climbObject,1);
      Door_Toggle(climbObject);
      HumanPlayer_PicklockNoise(climbObject,human);
      intValue4 = Sound_Play(human,string_pickloop_end_00538d84);
      if (intValue4 != 0) {
        climbObject = DynCubeObj_GetPosition(human);
        Sound_SetPos(intValue4,climbObject);
      }
    }
  }
  else if (byteValue5 && byteValue2) {
    return 0;
  }
  HumanView_UnlockPitch(*(uint32_t *)(human + 0x4ec));
  Human_UnfreezeView(human);
  Human_EndUse(human);
  HumanPlayer_ClearFlagD44(human);
  Human_SetClimbObject(human,0);
  HumanViewCam(human,1);
  Human_ClearExactMotion(human);
  HumanPlayer_ClearFlagD68(human);
  if (*(int32_t *)(human + 0xd70) != 0) {
    Sound_Stop(*(int32_t *)(human + 0xd70));
  }
  *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
  *(uint32_t *)(stateMachine + 0x10) = 0;
  charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
  *(CodePointer **)(stateMachine + 0x14) = charPtr1;
  (*charPtr1)(stateMachine,human);
  return 0;
}
