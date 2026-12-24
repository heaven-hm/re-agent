/*
 * Project I.G.I. (2000) - decompiled function 00532100
 *
 * Name      : TransparencyList_Start
 * Module    : transparencylist
 * Signature : void TransparencyList_Start(TransListNode * transListNode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "transparencylist.h"

void TransparencyList_Start(TransListNode * transListNode)
{
  rt_native_method_enter(0x00532100u, "TransparencyList_Start", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((transListNode))))));
  int32_t list_address = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((transListNode)))));
  int32_t list_state;

  list_state = *((int32_t *)igi_ptr((uintptr_t)((list_address + 0xc))));
  _globalData_00a84620 = *((int32_t *)igi_ptr((uintptr_t)((list_state + 0x74)))) + *((int32_t *)igi_ptr((uintptr_t)((list_state + 0x70))));
  _globalData_00a8462c = list_state + 0x70;
  globalData_00a84630 = list_state + 0x6c;
  _globalData_00a84624 = *((int32_t *)igi_ptr((uintptr_t)((list_state + 0x78)))) + *((int32_t *)igi_ptr((uintptr_t)((list_state + 0x6c)))) * 8;
  return;

}
