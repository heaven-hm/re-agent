/*
 * Project I.G.I. (2000) - decompiled function 0047A9E0
 *
 * Name      : Gun_AddHandler
 * Module    : weapon
 * Signature : void Gun_AddHandler(Gun * gun, void * dataPtr)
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

void Gun_AddHandler(Gun * gun, void * dataPtr)
{
  rt_native_method_enter(0x0047A9E0u, "Gun_AddHandler", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t group = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((gun)))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));

  if ((*(char *)igi_ptr((uintptr_t)(group + 0xF1u)) == '\0') &&
      (*(char *)igi_ptr((uintptr_t)(group + 0xF4u)) != '\0') &&
      (*(char *)igi_ptr((uintptr_t)(group + 0xF0u)) == '\0')) {
    uint32_t event0 = (uint32_t)World_GetEvent0();
    uint32_t type = (uint32_t)RigidDynCubeObj_GetType();
    uint32_t slotAddress = 0x00A96AE0u +
        ((event0 & 0xFFu) * 0x180u + (type & 0xFFFFu)) * 4u;
    GuestCodePointer handler = igi_guest_code_pointer(slotAddress);
    uint32_t arguments[2] = { group, argument };
    (void)igi_call_guest(handler, 2u, arguments);
    *(uint8_t *)igi_ptr((uintptr_t)(group + 0xF0u)) = 1u;
  }
  return;
}
