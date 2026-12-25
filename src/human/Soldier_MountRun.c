/*
 * Project I.G.I. (2000) - decompiled function 0045C9B0
 *
 * Name      : Soldier_MountRun
 * Module    : human
 * Signature : void Soldier_MountRun(HumanSM * humanStateMachine, Human * human2)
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

void Soldier_MountRun(HumanSM * humanStateMachine, Human * human2)
{
  rt_native_method_enter(0x0045C9B0u, "Soldier_MountRun", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(human2)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)human2);
  uint32_t climbObject;
  uint32_t previousState;
  uint32_t table;
  GuestCodePointer handler;
  uint32_t arguments[2] = { (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanStateMachine)))), (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(human2)))) };
  __typeof__(1.0) mountTimer = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x210))));
  __typeof__(1.0) mountFlag = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x170))));
  int32_t mountIdle = !(mountTimer > 0.0 || mountTimer < 0.0);
  int32_t mountBusy = (mountFlag > 0.0 || mountFlag < 0.0);

  climbObject = (uint32_t)Human_GetClimbObject((Human *)igi_ptr((uintptr_t)human2));
  if (!((mountIdle == 0 ? mountBusy == 0 : 0) != 0 || (*((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x08))) & 0x20000u) != 0u)) {
    return;
  }
  HumanView_UnlockPitch(((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)(human + 0x4ec))))))));
  Human_UnfreezeView((Human *)igi_ptr((uintptr_t)human2));
  StationaryGun_Release(((StatGun *)igi_ptr((uintptr_t)(climbObject))));
  Human_EndUse((Human *)igi_ptr((uintptr_t)human2));
  Human_SetClimbObject((int32_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(human2)))), 0);
  Human_ClearPlatform((Human *)igi_ptr((uintptr_t)human2));
  previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0c))) = previousState;
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0u;
  table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
  handler = igi_guest_code_pointer(table);
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
