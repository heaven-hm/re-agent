/*
 * Project I.G.I. (2000) - decompiled function 0040CCC0
 *
 * Name      : HumanPlayer_Use34Update
 * Module    : human
 * Signature : void HumanPlayer_Use34Update(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_Use34Update(int32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;

  unsignedValue1 = Human_GetClimbObject(parameter2);
  if ((*(uint8_t *)(parameter1 + 8) & 1) != 0) {
    Human_EnableCollision(parameter2);
    Human_ClearExactMotion(parameter2);
    HumanView_UnlockPitch(*(uint32_t *)(parameter2 + 0x4ec));
    Human_UnfreezeView(parameter2);
    Human_EndUse(parameter2);
    Human_SetClimbObject(parameter2,0);
    Human_ViewCam(parameter2,1);
    Human_SnapToGround(parameter2);
    unsignedValue1 = Car_GetMountedGun(unsignedValue1);
    Human_SetAttached(parameter2,unsignedValue1);
    HumanPlayer_StartAction(parameter2,6);
  }
  return;
}
