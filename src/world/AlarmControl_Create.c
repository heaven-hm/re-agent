/*
 * Project I.G.I. (2000) - decompiled function 00440840
 *
 * Name      : AlarmControl_Create
 * Module    : world
 * Signature : void AlarmControl_Create(AlarmControl * alarmControl, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmControl_Create(AlarmControl * alarmControl, void * dataPtr)
{
  rt_native_method_enter(0x00440840u, "AlarmControl_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(alarmControl)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((alarmControl)))));
  uint32_t arg = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t type;

  type = Terminal_GetType();
  { GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((type & 0xffff) * 4u)); uint32_t arguments[2] = { valueA,arg }; (void)igi_call_guest(handler, 2u, arguments); }
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x2a0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x2a1)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x2a2)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x2a4)))) = 0xffffd8f0;
  *((uint8_t *)igi_ptr((uintptr_t)((valueA + 0x2a8)))) = 0;
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((valueA + 0x2ac)))));
  VarString_Init(((VarString *)igi_ptr((uintptr_t)((valueA + 0x2fc)))));
  return;

}
