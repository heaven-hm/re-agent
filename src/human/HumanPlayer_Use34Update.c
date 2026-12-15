/*
 * Project I.G.I. (2000) - decompiled function 0040CCC0
 *
 * Name      : HumanPlayer_Use34Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use34Update(int32_t stateMachine, int32_t human)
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

uint32_t HumanPlayer_Use34Update(int32_t stateMachine, int32_t human)
{
  uint32_t climbObject;

  climbObject = Human_GetClimbObject(human);
  if ((*((uint8_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) & 1) != 0) {
    Human_EnableCollision(human);
    Human_ClearExactMotion(human);
    HumanView_UnlockPitch(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))));
    Human_UnfreezeView(human);
    Human_EndUse(human);
    Human_SetClimbObject(human,0);
    HumanViewCam(human,1);
    Human_SnapToGround(human);
    climbObject = Car_GetMountedGun(climbObject);
    Human_SetAttached(human,climbObject);
    HumanPlayer_StartAction(human,6);
  }
  return 0;
}
