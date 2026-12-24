/*
 * Project I.G.I. (2000) - decompiled function 0045FF80
 *
 * Name      : WeaponAmmoPickup
 * Module    : weapon
 * Signature : void WeaponAmmoPickup(Human * human2, int * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void WeaponAmmoPickup(Human * human2, int * msg)
{
  rt_native_method_enter(0x0045FF80u, "WeaponAmmoPickup", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg))))));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  if (*((char *)igi_ptr((uintptr_t)((human + 0xcf5)))) == '\0') {
    AmmoList_Add(((AmmoList *)igi_ptr((uintptr_t)((human + 0x340)))), (int)(*message), (int)(message[1]));
    Sound_PlayDefined(((void *)igi_ptr((uintptr_t)(string_weaponpickup_1_0053f410))),0,0);
  }
  return;

}
