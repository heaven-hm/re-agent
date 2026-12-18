/*
 * Project I.G.I. (2000) - decompiled function 0045AB00
 *
 * Name      : Soldier_State18Update
 * Module    : human
 * Signature : void Soldier_State18Update(SoldierSM * soldierStateMachine, Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 0.25, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_State18Update(SoldierSM * soldierStateMachine, Soldier * soldier)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(soldierStateMachine));
  int32_t param2 = (int32_t)igi_guest_addr((const void *)(soldier));
  uint32_t uintValue1;
  CodePointer * charPtr2;
  uint32_t get;
  uint8_t stackBytes_8 [8];

  get = WeaponSlots_Get((Task **)(uintptr_t)(param2 + 0x4c4), (int)(0));
  Weapon_GetType((void *)(uintptr_t)(get));
  Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(stackBytes_8));
  uintValue1 = *(uint32_t *)(param1 + 8);
  if ((uintValue1 & 4) == 0) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0x1d;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x74);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  if ((uintValue1 & 0x10000) != 0) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0x1e;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x78);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  if ((uintValue1 & 0x20000) != 0) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0x20;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x80);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  Weapon_UseAmmo(get,1);
  if (*(float *)(param2 + 0x1c8) != 0.0) {
    *(uint8_t *)(param2 + 0x4d1) = 1;
  }
  if ((*(uint32_t *)(param1 + 8) & 0x1000000) == 0) {
    if ((uintValue1 & 0x40000) == 0) {
      *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
      *(uint32_t *)(param1 + 0x10) = 2;
      charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 8);
      *(CodePointer **)(param1 + 0x14) = charPtr2;
      (*charPtr2)(param1,param2);
      return;
    }
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 3;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0xc);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  if ((uintValue1 & 0x80) == 0) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0;
    charPtr2 = (CodePointer *)**(uint32_t **)(param1 + 4);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
    return;
  }
  if (((uintValue1 & 1) != 0) && ((uintValue1 & 0x200) == 0)) {
    *(uint32_t *)(param1 + 0xc) = *(uint32_t *)(param1 + 0x10);
    *(uint32_t *)(param1 + 0x10) = 0x11;
    charPtr2 = *(CodePointer **)(*(int32_t *)(param1 + 4) + 0x44);
    *(CodePointer **)(param1 + 0x14) = charPtr2;
    (*charPtr2)(param1,param2);
  }
  return;

}
