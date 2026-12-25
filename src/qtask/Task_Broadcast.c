/*
 * Project I.G.I. (2000) - decompiled function 00401D80
 *
 * Name      : Task_Broadcast
 * Module    : qtask
 * Signature : void Task_Broadcast(Task * task2, uint8_t byteValue, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"
void Task_Broadcast(Task * task2, uint8_t byteValue, void * dataPtr)
{
  rt_native_method_enter(0x00401D80u, "Task_Broadcast", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)(byteValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(task2))));
  uint32_t slot = (uint32_t)byteValue;
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(dataPtr))));
  uint32_t depth = globalData_00afa7e0;
  *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + depth * 4u)) = (uint32_t)task;
  globalData_00afa7e0 = depth + 1u;
  uint32_t event_type = (uint16_t)*(uint32_t *)igi_ptr((uintptr_t)(task + 0x1cu));
  GuestCodePointer handler = igi_guest_code_pointer(0x00A96AE0u + ((slot & 0xffu) * 0x180u + event_type) * 4u);
  if (handler != 0) {
    uint32_t arguments[2] = { (uint32_t)task, arg };
    (void)igi_call_guest(handler, 2u, arguments);
  }
  uint32_t child_head = *(uint32_t *)igi_ptr((uintptr_t)(task + 8u));
  if (task == *(int32_t *)igi_ptr((uintptr_t)(0x00AFA6DCu + globalData_00afa7e0 * 4u)) && child_head != 0 && *(uint32_t *)igi_ptr((uintptr_t)child_head) != 0) {
    uint32_t current = child_head;
    while (current != 0) {
      uint32_t child = *(uint32_t *)igi_ptr((uintptr_t)current);
      uint32_t value = 0;
      if (child != 0 && *(uint32_t *)igi_ptr((uintptr_t)child) != 0)
        value = child;
      uint32_t child_depth = globalData_00afa7e0;
      *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + child_depth * 4u)) = value;
      globalData_00afa7e0 = child_depth + 1u;
      Task_Broadcast(((Task *)igi_ptr((uintptr_t)(current))), slot, ((void *)igi_ptr((uintptr_t)(arg))));
      globalData_00afa7e0 = globalData_00afa7e0 - 1u;
      current = *(uint32_t *)igi_ptr((uintptr_t)(0x00AFA6E0u + globalData_00afa7e0 * 4u));
    }
  }
  globalData_00afa7e0 = globalData_00afa7e0 - 1u;
  return;
}
