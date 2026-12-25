/*
 * Project I.G.I. (2000) - decompiled function 004201E0
 *
 * Name      : SlideBar_NewVertical
 * Module    : menu
 * Signature : SlideBar * SlideBar_NewVertical(void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

SlideBar * SlideBar_NewVertical(void * dataPtr, void * dataPtr2)
{
  rt_native_method_enter(0x004201E0u, "SlideBar_NewVertical", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr2)));
  uint32_t parent = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t menu = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  int32_t new_task = Task_New((int32_t)parent, (uint32_t)globalData_0053b6bc, menu);
  uint32_t task = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(new_task))));

  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x54u)) = *(uint32_t *)igi_ptr((uintptr_t)0x0053b6f0u);
  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x58u)) = *(uint32_t *)igi_ptr((uintptr_t)0x0053b6f4u);
  *(uint16_t *)igi_ptr((uintptr_t)(task + 0x5cu)) = *(uint16_t *)igi_ptr((uintptr_t)0x0053b6f8u);
  *(uint8_t *)igi_ptr((uintptr_t)(task + 0xb4u)) = 0u;
  *(uint32_t *)igi_ptr((uintptr_t)(task + 0xacu)) = 0x32u;
  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x248u)) = 3u;
  return ((SlideBar *)igi_ptr((uintptr_t)(igi_guest_ptr(task))));
}
