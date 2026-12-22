/*
 * Project I.G.I. (2000) - decompiled function 0040E3C0
 *
 * Name      : HumanPlayer_BodyComputerRun
 * Module    : human
 * Signature : void HumanPlayer_BodyComputerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_BodyComputerRun(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(humanPlayerStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanPlayer));
  uint32_t uintValue1;
  CodePointer * charPtr2;

  uintValue1 = *(uint32_t *)(stateMachine + 8);
  if (((*(float *)(human + 0x230) != 0.0) && (*(float *)(human + 400) == 0.0)) ||
     ((uintValue1 & 0x20000) != 0)) {
    Computer_Delete();
    HumanView_UnlockPitch((HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
    Human_UnfreezeView((Human *)(uintptr_t)(human));
    *(uint32_t *)(human + 0x670) = 0;
    *(uint32_t *)(human + 0x674) = 0;
    *(uint32_t *)(human + 0x678) = 0;
    *(uint32_t *)(stateMachine + 0xc) = *(uint32_t *)(stateMachine + 0x10);
    if ((uintValue1 & 0x20000) != 0) {
      *(uint32_t *)(stateMachine + 0x10) = 0x2f;
      charPtr2 = *(CodePointer **)(*(int32_t *)(stateMachine + 4) + 0xbc);
      *(CodePointer **)(stateMachine + 0x14) = charPtr2;
      (*charPtr2)(stateMachine,human);
      return;
    }
    *(uint32_t *)(stateMachine + 0x10) = 0;
    charPtr2 = (CodePointer *)**(uint32_t **)(stateMachine + 4);
    *(CodePointer **)(stateMachine + 0x14) = charPtr2;
    (*charPtr2)(stateMachine,human);
  }
  return;

}
