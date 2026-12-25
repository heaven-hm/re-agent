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
  rt_native_method_enter(0x0040CAE0u, "HumanPlayer_Use33Update", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanPlayerStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint32_t climbObject;
  uint32_t previousState;
  uint32_t table;
  GuestCodePointer handler;
  uint32_t arguments[2] = { (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayerStateMachine)))), (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayer)))) };
  __typeof__(1.0) useTimer = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x1d4))));
  __typeof__(1.0) useFlag = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x134))));
  int32_t timerZero = !(useTimer > 0.0 || useTimer < 0.0);
  int32_t flagZero = !(useFlag > 0.0 || useFlag < 0.0);
  int32_t useFinished = (timerZero == 0 ? flagZero : 0);

  climbObject = (uint32_t)Human_GetClimbObject((Human *)igi_ptr((uintptr_t)humanPlayer));
  if (!(useFinished || (*((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x08))) & 0x20000u) != 0u)) {
    return;
  }
  *((uint8_t *)igi_ptr((uintptr_t)(human + 0x4d0))) = 1u;
  HumanPlayer_ClearFlagD44((HumanPlayer *)igi_ptr((uintptr_t)humanPlayer));
  HumanView_UnlockPitch(((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)(human + 0x4ec))))))));
  Human_UnfreezeView((Human *)igi_ptr((uintptr_t)humanPlayer));
  StationaryGun_Release(((StatGun *)igi_ptr((uintptr_t)(climbObject))));
  Human_EndUse((Human *)igi_ptr((uintptr_t)humanPlayer));
  Human_SetClimbObject((int32_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayer)))), 0);
  Human_ClearPlatform((Human *)igi_ptr((uintptr_t)humanPlayer));
  Human_ClearExactMotion((Human *)igi_ptr((uintptr_t)humanPlayer));
  previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0c))) = previousState;
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0u;
  table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
  handler = igi_guest_code_pointer(table);
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
