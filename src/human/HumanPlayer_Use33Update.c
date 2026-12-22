/*
 * Project I.G.I. (2000) - decompiled function 0040CAE0
 *
 * Name      : HumanPlayer_Use33Update
 * Module    : human
 * Signature : void HumanPlayer_Use33Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Use33Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  CodePointer * charPtr1;
  bool byteValue2;
  uint32_t climbObject;

  climbObject = Human_GetClimbObject((Human *)(uintptr_t)(human));
  byteValue2 = false;
  if ((*(float *)(human + 0x1d4) != 0.0) && (*(float *)(human + 0x134) == 0.0)) {
    byteValue2 = true;
  }
  if (((*(uint32_t *)(stateMachine + 8) & 0x20000) != 0) || (byteValue2)) {
    *(uint8_t *)(human + 0x4d0) = 1;
    HumanPlayer_ClearFlagD44((HumanPlayer *)(uintptr_t)(human));
    HumanView_UnlockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    Human_UnfreezeView((Human *)(uintptr_t)(human));
    StationaryGun_Release((StatGun *)(uintptr_t)(climbObject));
    Human_EndUse((Human *)(uintptr_t)(human));
    Human_SetClimbObject(human,0);
    Human_ClearPlatform((Human *)(uintptr_t)(human));
    Human_ClearExactMotion((Human *)(uintptr_t)(human));
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr1 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr1;
    (*charPtr1)(stateMachine,human);
  }
  return;

}
