/*
 * Project I.G.I. (2000) - decompiled function 00454BA0
 *
 * Name      : SoldierFemale_UpdateInput
 * Module    : human
 * Signature : void SoldierFemale_UpdateInput(SoldierSM * soldierStateMachine, Soldier * soldier)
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

void SoldierFemale_UpdateInput(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t stateMachine = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  uint32_t uintValue1;
  int32_t weapon;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t stackUint_8;

  uintValue4 = *(uint32_t *)(stateMachine + 8) & 0xffc3e01c;
  uintValue1 = *(uint32_t *)(*(int32_t *)(human + 0x70) + 4);
  if ((uintValue1 & 0x100) != 0) {
    uintValue4 = uintValue4 | 1;
  }
  if ((uintValue1 & 0x10000) != 0) {
    uintValue4 = uintValue4 | 2;
  }
  if (*(char *)(human + 0xd00) != '\0') {
    uintValue4 = uintValue4 | 0x40000;
  }
  if (*(float *)(human + 0x1b8) != 0.0) {
    uintValue4 = uintValue4 | 0x20;
  }
  if (*(float *)(human + 0x1bc) != 0.0) {
    uintValue4 = uintValue4 | 0x40;
  }
  if (*(float *)(human + 0x1c0) != 0.0) {
    uintValue4 = uintValue4 | 0x80;
  }
  if (*(float *)(human + 0x1c4) != 0.0) {
    uintValue4 = uintValue4 | 0x100;
  }
  if (*(float *)(human + 0x1c8) != 0.0) {
    uintValue4 = uintValue4 | 0x200;
  }
  if (*(float *)(human + 0x1cc) != 0.0) {
    uintValue4 = uintValue4 | 0x400;
  }
  if (*(float *)(human + 0x1d0) != 0.0) {
    uintValue4 = uintValue4 | 0x800;
  }
  if (*(float *)(human + 0x1d4) != 0.0) {
    uintValue4 = uintValue4 | 0x1000;
  }
  if (*(float *)(human + 0x204) != 0.0) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(human + 0x204));
    uintValue4 = uintValue4 | 0x80000;
    *(uint32_t *)(human + 0xd0c) = stackUint_8;
  }
  if (*(float *)(human + 0x208) != 0.0) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(human + 0x208));
    uintValue4 = uintValue4 | 0x100000;
    *(uint32_t *)(human + 0xd10) = stackUint_8;
    SoldierFemale_UseTarget((Soldier *)(uintptr_t)(human));
    *(uint32_t *)(human + 0x208) = 0;
  }
  if (*(float *)(human + 0x20c) != 0.0) {
    uintValue4 = uintValue4 | 0x200000;
  }
  if (*(float *)(human + 0x210) != 0.0) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(human + 0x210));
    weapon = Task_FindWeapon((void *)(uintptr_t)(human), (int)(stackUint_8));
    if (weapon != 0) {
      WeaponSlots_Set((Task **)(uintptr_t)(human + 0x4c4), (int)(0), (Task *)(uintptr_t)(weapon));
      *(uint32_t *)(stateMachine + 8) = uintValue4;
      return;
    }
    uintValue3 = Task_GetId((Task *)(uintptr_t)((Task *)(human)));
    Warning_Show((const char *)(uintptr_t)(string_d_is_trying_to_change_to_inval_0053e660), uintValue3);
  }
  *(uint32_t *)(stateMachine + 8) = uintValue4;
  return;

}
