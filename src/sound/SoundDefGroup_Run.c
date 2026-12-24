/*
 * Project I.G.I. (2000) - decompiled function 004EB3D0
 *
 * Name      : SoundDefGroup_Run
 * Module    : sound
 * Signature : void SoundDefGroup_Run(SoundDefGroup * soundDefGroup)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"
void SoundDefGroup_Run(SoundDefGroup * soundDefGroup)
{
  rt_native_method_enter(0x004EB3D0u, "SoundDefGroup_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(soundDefGroup)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundDefGroup)))));
  uint32_t current = *(uint32_t *)igi_ptr((uintptr_t)(group + 8u));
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
  uint32_t head = *(uint32_t *)igi_ptr((uintptr_t)(group + 8u));
  if ((head == 0 || *(uint32_t *)igi_ptr((uintptr_t)head) == 0) &&
      *(char *)igi_ptr((uintptr_t)(group + 0x20u)) == '\0') {
    Task_Delete(((Task *)igi_ptr((uintptr_t)(group))));
  }
  return;
}
