/*
 * Project I.G.I. (2000) - decompiled function 004225F0
 *
 * Name      : MenuFrame_Update
 * Module    : menu
 * Signature : uint32_t MenuFrame_Update(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_Update(int32_t param1, uint32_t param2)
{
  rt_native_method_enter(0x004225F0u, "MenuFrame_Update", 2u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2));
  uint32_t type = MenuWindow_GetType();
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + ((type & 0xffffu) * 4u));
  uint32_t arguments[2] = { (uint32_t)param1, param2 };
  uint32_t * block = (uint32_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x94u));
  uint32_t index;

  (void)igi_call_guest(handler, 2u, arguments);
  for (index = 0; index < 8; index = index + 1) {
    block[index] = 0;
  }
  *(uint8_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x54u)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x20u)) = 0xdc;
  *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x24u)) = 0xdc;
  *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x28u)) = 200;
  *(uint32_t *)igi_ptr((uintptr_t)((uint32_t)param1 + 0x2cu)) = 0x28;
  return 0xdc;

}
