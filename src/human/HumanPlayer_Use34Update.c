/*
 * Project I.G.I. (2000) - decompiled function 0040CCC0
 *
 * Name      : HumanPlayer_Use34Update
 * Module    : human
 * Signature : uint32_t HumanPlayer_Use34Update(int32_t arg1, int32_t arg2)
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

uint32_t HumanPlayer_Use34Update(int32_t arg1, int32_t arg2)
{
  uint32_t uVal1;

  uVal1 = Human_GetClimbObject(arg2);
  if ((*(uint8_t *)(arg1 + 8) & 1) != 0) {
    Human_EnableCollision(arg2);
    Human_ClearExactMotion(arg2);
    HumanView_UnlockPitch(*(uint32_t *)(arg2 + 0x4ec));
    Human_UnfreezeView(arg2);
    Human_EndUse(arg2);
    Human_SetClimbObject(arg2,0);
    HumanViewCam(arg2,1);
    Human_SnapToGround(arg2);
    uVal1 = Car_GetMountedGun(uVal1);
    Human_SetAttached(arg2,uVal1);
    HumanPlayer_StartAction(arg2,6);
  }
  return;
}
