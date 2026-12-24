/*
 * Project I.G.I. (2000) - decompiled function 00488700
 *
 * Name      : SubLevel_Run
 * Module    : sublevel
 * Signature : void SubLevel_Run(SubLevel * sub_level)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"
void SubLevel_Run(SubLevel * sub_level)
{
  rt_native_method_enter(0x00488700u, "SubLevel_Run", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sub_level)));
  int32_t sub_level_address = (int32_t)igi_guest_addr((const void *)(sub_level));
  int32_t * first_child;
  uint32_t child_address;
  uint32_t * current_node;
  uint32_t object = (uint32_t)sub_level_address;
  current_node = (uint32_t *)(uintptr_t)*(uint32_t *)igi_ptr((uintptr_t)(object + 8u));
  if (current_node != 0 && *(uint32_t *)igi_ptr((uintptr_t)current_node) != 0) {
    while (current_node != 0) {
      first_child = (int32_t *)(uintptr_t)*(uint32_t *)igi_ptr((uintptr_t)current_node);
      if (first_child == 0) {
        child_address = 0;
      } else {
        child_address = (*(uint32_t *)igi_ptr((uintptr_t)first_child) != 0) ? (uint32_t)(uintptr_t)first_child : 0;
      }
      uint32_t depth = globalData_00afa7e0;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + depth * 4u)) = child_address;
      globalData_00afa7e0 = depth + 1u;
      uint32_t event_type = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)((uint32_t)(uintptr_t)current_node + 0x1cu));
      GuestCodePointer handler = igi_guest_code_pointer(0x00A970E0u + event_type * 4u);
      if (handler != 0) {
        uint32_t arguments[1] = { (uint32_t)(uintptr_t)current_node };
        (void)igi_call_guest(handler, 1u, arguments);
      }
      uint32_t next = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6DCu + globalData_00afa7e0 * 4u));
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      current_node = (uint32_t *)(uintptr_t)next;
    }
  }
  return;
}
