/*
 * Project I.G.I. (2000) - decompiled function 0045D360
 *
 * Name      : Soldier_EnsureWeapon
 * Module    : human
 * Signature : void Soldier_EnsureWeapon(Human * human2)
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

void Soldier_EnsureWeapon(Human * human2)
{
  rt_native_method_enter(0x0045D360u, "Soldier_EnsureWeapon", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  int32_t intValue1;
  int32_t intValue2;
  int32_t get;
  int32_t weapon;
  int32_t intValue5;

  intValue2 = human;
  intValue1 = human + 0x4c4;
  get = WeaponSlots_Get(((Task **)igi_ptr((uintptr_t)((intValue1)))), (int)(0));
  if (get == 0) {
    intValue5 = 0;
    get = WeaponType_GetMaxId();
    get = get + 1;
    if (get != 0) {
      human = get;
      do {
        intValue5 = intValue5 + 1;
        if (get <= intValue5) {
          intValue5 = 0;
        }
        weapon = Task_FindWeapon(((void *)igi_ptr((uintptr_t)((intValue2)))), (int)(intValue5));
        if (weapon != 0) {
          WeaponSlots_Set(((Task **)igi_ptr((uintptr_t)((intValue1)))), (int)(0), ((Task *)igi_ptr((uintptr_t)((weapon)))));
        }
        human = human + -1;
      } while (human != 0);
    }
  }
  return;

}
