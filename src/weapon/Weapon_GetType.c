/*
 * Project I.G.I. (2000) - decompiled function 00413C80
 *
 * Name      : Weapon_GetType
 * Module    : weapon
 * Signature : WeaponType * Weapon_GetType(void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

WeaponType * Weapon_GetType(void * dataPtr)
{
  rt_native_method_enter(0x00413C80u, "Weapon_GetType", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t result = 0u;
  uint32_t table_index = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(task + 0x1cu)) +
                         (uint32_t)*(uint8_t *)igi_ptr((uintptr_t)0x005391b1u) * 0x180u;
  GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + table_index * 4u);

  if (handler != 0u) {
    uint32_t out = scratch_alloc(4u, 4u);
    uint32_t arguments[2] = { task, out };
    *(uint32_t *)igi_ptr((uintptr_t)out) = 0u;
    (void)igi_call_guest(handler, 2u, arguments);
    result = *(uint32_t *)igi_ptr((uintptr_t)out);
  }
  return ((WeaponType *)igi_ptr((uintptr_t)(igi_guest_ptr(result))));
}
