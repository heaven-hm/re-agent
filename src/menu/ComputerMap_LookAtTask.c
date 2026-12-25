/*
 * Project I.G.I. (2000) - decompiled function 00469CC0
 *
 * Name      : ComputerMap_LookAtTask
 * Module    : menu
 * Signature : void ComputerMap_LookAtTask(ComputerMap * computerMap, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

void ComputerMap_LookAtTask(ComputerMap * computerMap, Task * task2)
{
  rt_native_method_enter(0x00469CC0u, "ComputerMap_LookAtTask", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerMap)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)));
  // Retail reserves a 0x58-byte frame, clears the dword at +0x50, asks the task's
  // type handler, indexed by the 16-bit type at task+0x1c, to fill the frame as a
  // Vec3d and then looks the computer map at that position.
  uint32_t map = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerMap)))));
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t frame = src_guest_stack_alloc(0x58u);
  uint32_t type = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(task + 0x1cu));
  GuestCodePointer handler;

  *(uint32_t *)igi_ptr((uintptr_t)(frame + 0x50u)) = 0;
  handler = igi_guest_code_pointer(0x00a994e0u + type * 4u);
  uint32_t arguments[2] = { task, frame };
  (void)igi_call_guest(handler, 2u, arguments);
  ComputerMap_LookAt(((ComputerMap *)igi_ptr((uintptr_t)((map)))), ((const Vec3d *)igi_ptr((uintptr_t)((frame)))));
  src_guest_stack_free(0x58u);
  return;
}
