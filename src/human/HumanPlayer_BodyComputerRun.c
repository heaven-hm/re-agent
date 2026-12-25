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
  rt_native_method_enter(0x0040E3C0u, "HumanPlayer_BodyComputerRun", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayerStateMachine)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  uint8_t * stateMachine = (uint8_t *)igi_ptr((uintptr_t)humanPlayerStateMachine);
  uint8_t * human = (uint8_t *)igi_ptr((uintptr_t)humanPlayer);
  uint32_t stateFlags = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x08)));
  uint32_t table;
  uint32_t previousState;
  GuestCodePointer handler;
  uint32_t arguments[2] = { (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayerStateMachine)))), (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(humanPlayer)))) };
  __typeof__(1.0) machineTime = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x230))));
  __typeof__(1.0) bodyFlag = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)(human + 0x190))));
  int32_t machineIdle = !(machineTime > 0.0 || machineTime < 0.0);
  int32_t bodyBusy = (bodyFlag > 0.0 || bodyFlag < 0.0);

  if (!((machineIdle == 0 ? bodyBusy == 0 : 0) != 0 || (stateFlags & 0x20000u) != 0u)) {
    return;
  }
  Computer_Delete();
  HumanView_UnlockPitch(((HumanView *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)(human + 0x4ec))))))));
  Human_UnfreezeView((Human *)igi_ptr((uintptr_t)humanPlayer));
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x670))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x674))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(human + 0x678))) = 0u;
  previousState = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10)));
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x0c))) = previousState;
  table = *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x04)));
  if ((stateFlags & 0x20000u) != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0x2fu;
    handler = igi_guest_code_pointer(table + 0xbcu);
    *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
    (void)igi_call_guest(handler, 2u, arguments);
    return;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x10))) = 0u;
  handler = igi_guest_code_pointer(table);
  *((uint32_t *)igi_ptr((uintptr_t)(stateMachine + 0x14))) = handler;
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
