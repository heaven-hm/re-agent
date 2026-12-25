/*
 * Project I.G.I. (2000) - decompiled function 00444590
 *
 * Name      : Cabinet_Run
 * Module    : world
 * Signature : void Cabinet_Run(Cabinet * cabinet)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_Run(Cabinet * cabinet)
{
  rt_native_method_enter(0x00444590u, "Cabinet_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(cabinet)));
  uint32_t count = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cabinet)))));
  uint32_t node = *(uint32_t *)igi_ptr((uintptr_t)(count + 8u));
  if (node != 0u && *(uint32_t *)igi_ptr((uintptr_t)node) != 0u) {
    do {
      uint32_t first = *(uint32_t *)igi_ptr((uintptr_t)node);
      uint32_t value = 0u;
      if (first != 0u && *(uint32_t *)igi_ptr((uintptr_t)first) != 0u)
        value = first;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u)) = value;
      globalData_00afa7e0 = globalData_00afa7e0 + 1u;
      uint32_t event_index = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A970E0u + event_index * 4u);
      if (handler != 0u) {
        uint32_t arguments[1] = { node };
        (void)igi_call_guest(handler, 1u, arguments);
      }
      node = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6DCu + globalData_00afa7e0 * 4u));
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
    } while (node != 0u);
  }
  uint32_t secondary = *(uint32_t *)igi_ptr((uintptr_t)(count + 0xe8u));
  if (secondary != 0u && *(uint8_t *)igi_ptr((uintptr_t)(count + 0x130u)) != 0u) {
    uint32_t event_index = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(secondary + 0x1cu));
    GuestCodePointer handler = igi_guest_code_pointer(0x00A970E0u + event_index * 4u);
    uint32_t arguments[1] = { secondary };
    (void)igi_call_guest(handler, 1u, arguments);
  }
  uint32_t world = *(uint32_t *)igi_ptr((uintptr_t)0x00BC2360u);
  if (*(int32_t *)igi_ptr((uintptr_t)(count + 0x124u)) + 2 < *(int32_t *)igi_ptr((uintptr_t)(world + 0x68u))) {
    *(uint8_t *)igi_ptr((uintptr_t)(count + 0x11fu)) = 0u;
    *(uint8_t *)igi_ptr((uintptr_t)(count + 0x120u)) = *(uint8_t *)igi_ptr((uintptr_t)(count + 0x11fu));
    return;
  }
  *(uint8_t *)igi_ptr((uintptr_t)(count + 0x120u)) = *(uint8_t *)igi_ptr((uintptr_t)(count + 0x11fu));
  return;
}
