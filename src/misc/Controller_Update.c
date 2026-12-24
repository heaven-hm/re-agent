/*
 * Project I.G.I. (2000) - decompiled function 00507EC0
 *
 * Name      : Controller_Update
 * Module    : misc
 * Signature : void Controller_Update(Controller * controller, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"
void Controller_Update(Controller * controller, void * dataPtr)
{
  rt_native_method_enter(0x00507EC0u, "Controller_Update", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(controller)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  uint32_t base = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(controller))));
  uint32_t argument = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(dataPtr))));
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x18u)) = *(uint32_t *)igi_ptr((uintptr_t)(base + 0x1cu));
  GuestCodePointer handler = igi_guest_code_pointer(base);
  if (handler != 0) {
    uint32_t arguments[2] = { base, argument };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  uint32_t value = *(uint32_t *)igi_ptr((uintptr_t)(base + 0x1cu));
  uint32_t previous = *(uint32_t *)igi_ptr((uintptr_t)(base + 0x18u));
  *(uint32_t *)igi_ptr((uintptr_t)(base + 0x14u)) = ~previous & value;
  for (int index = 0; index < 0x20; index++) {
    uint16_t *entry = (uint16_t *)igi_ptr((uintptr_t)(base + 0x20u + (uint32_t)index * 2u));
    if ((value & (1u << ((uint32_t)index & 0x1fu))) == 0)
      *entry = 0;
    else
      *entry = (uint16_t)(*entry + 1u);
  }
  return;
}
