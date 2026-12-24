/*
 * Project I.G.I. (2000) - decompiled function 0040CCC0
 *
 * Name      : HumanPlayer_Use34Update
 * Module    : human
 * Signature : void HumanPlayer_Use34Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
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

void HumanPlayer_Use34Update(HumanPlayerSM * humanPlayerStateMachine, HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x0040CCC0u, "HumanPlayer_Use34Update", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer))))));
  int32_t stateMachine = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayerStateMachine)))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t climbObject;

  climbObject = Human_GetClimbObject(((Human *)igi_ptr((uintptr_t)((human)))));
  if ((*((uint8_t *)igi_ptr((uintptr_t)((stateMachine + 8)))) & 1) != 0) {
    Human_EnableCollision(((Human *)igi_ptr((uintptr_t)((human)))));
    Human_ClearExactMotion(((Human *)igi_ptr((uintptr_t)((human)))));
    HumanView_UnlockPitch(((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))))))));
    Human_UnfreezeView(((Human *)igi_ptr((uintptr_t)((human)))));
    Human_EndUse(((Human *)igi_ptr((uintptr_t)((human)))));
    Human_SetClimbObject(human,0);
    HumanViewCam(((Human *)igi_ptr((uintptr_t)((human)))), (int)(1));
    Human_SnapToGround(((Human *)igi_ptr((uintptr_t)((human)))));
    climbObject = Car_GetMountedGun(((Car *)igi_ptr((uintptr_t)((climbObject)))));
    Human_SetAttached(human,climbObject);
    HumanPlayer_StartAction(((HumanPlayer *)igi_ptr((uintptr_t)((human)))), (int)(6));
  }
  return;

}
