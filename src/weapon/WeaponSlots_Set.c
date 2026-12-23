/*
 * Project I.G.I. (2000) - decompiled function 004F2070
 *
 * Name      : WeaponSlots_Set
 * Module    : weapon
 * Signature : void WeaponSlots_Set(Task ** taskPtr, int intValue, Task * task)
 * Evidence  : CFG gate PASS, structural score 0.333, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponSlots_Set(Task ** taskPtr, int intValue, Task * task)
{
  int32_t slots = (int32_t)igi_guest_addr((const void *)(taskPtr));
  uint8_t * index = (uint8_t *)igi_ptr((uintptr_t)(intValue));
  int32_t weight = (int32_t)igi_guest_addr((const void *)(task));
  uint8_t * uintPtr1;
  int32_t get;
  int32_t deselectEvent;

  uintPtr1 = index;
  get = WeaponSlots_Get((Task **)(uintptr_t)(slots), (int)(index));
  if (get != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
              (get,&index);
    *index = 0;
    deselectEvent = Weapon_GetDeselectEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deselectEvent * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deselectEvent * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])(get);
    }
  }
  get = weight;
  if (weight != 0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_00a76c03 * 0x180 + (uint32_t)*(uint16_t *)(weight + 0x1c)])
              (weight,&index);
    *index = 1;
    deselectEvent = Weapon_GetSelectEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[deselectEvent * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])(get);
  }
  *(int32_t *)igi_ptr((uintptr_t)(slots + (intptr_t)uintPtr1 * 4)) = get;
  return;

}
