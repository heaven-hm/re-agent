/*
 * Project I.G.I. (2000) - decompiled function 005048A0
 *
 * Name      : AreaActivate_Run
 * Module    : world
 * Signature : void AreaActivate_Run(AreaActivate * areaActivate)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"
extern uint32_t scratch_alloc(uint32_t size, uint32_t align);
void AreaActivate_Run(AreaActivate * areaActivate)
{
  rt_native_method_enter(0x005048A0u, "AreaActivate_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(areaActivate)));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((areaActivate)))));
  uint32_t scratch = scratch_alloc(8u, 4u);
  *(int32_t *)igi_ptr((uintptr_t)scratch) = valueA;
  *(uint32_t *)igi_ptr((uintptr_t)(valueA + 0xa8u)) = 0;
  uint32_t flags = *(uint32_t *)igi_ptr((uintptr_t)(valueA + 0xacu));
  for (uint32_t index = 0; index < 31u; index++) {
    *(int32_t *)igi_ptr((uintptr_t)(scratch + 4u)) = 0;
    if ((flags & (1u << index)) != 0) {
      GuestCodePointer handler = igi_guest_code_pointer(0x00A7A648u + index * 12u);
      if (handler != 0) {
        uint32_t arguments[1] = { scratch };
        (void)igi_call_guest(handler, 1u, arguments);
      }
      int32_t delta = *(int32_t *)igi_ptr((uintptr_t)(scratch + 4u));
      int32_t total = *(int32_t *)igi_ptr((uintptr_t)(valueA + 0xa8u));
      *(int32_t *)igi_ptr((uintptr_t)(valueA + 0xa8u)) = total + delta;
    }
  }
  uint32_t current = *(uint32_t *)igi_ptr((uintptr_t)(valueA + 8u));
  if (current != 0 && *(uint32_t *)igi_ptr((uintptr_t)current) != 0) {
    while (current != 0) {
      uint32_t child = *(uint32_t *)igi_ptr((uintptr_t)current);
      uint32_t value = 0;
      if (child != 0 && *(uint32_t *)igi_ptr((uintptr_t)child) != 0)
        value = child;
      uint32_t depth = globalData_00afa7e0;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + depth * 4u)) = value;
      globalData_00afa7e0 = depth + 1u;
      uint32_t event_type = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(current + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A970E0u + event_type * 4u);
      if (handler != 0) {
        uint32_t arguments[1] = { current };
        (void)igi_call_guest(handler, 1u, arguments);
      }
      uint32_t next = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6DCu + globalData_00afa7e0 * 4u));
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      current = next;
    }
  }
  return;
}

