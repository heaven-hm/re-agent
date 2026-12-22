/*
 * Project I.G.I. (2000) - decompiled function 00532140
 *
 * Name      : TransparencyList_Render
 * Module    : transparencylist
 * Signature : void TransparencyList_Render(TransparencyList * transparencyList)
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

void TransparencyList_Render(TransparencyList * transparencyList)
{
  rt_native_method_enter(0x00532140u, "TransparencyList_Render", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(transparencyList)));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((transparencyList)))));
  uint32_t uintValue1;
  int32_t alloc;

  alloc = Frame_Alloc((int)(0x10));
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = globalData_00c28f90;
  *((int32_t *)igi_ptr((uintptr_t)((alloc + 0xc)))) = length;
  RenderQueue_Add((int)(0), ((void *)igi_ptr((uintptr_t)((alloc)))));
  alloc = Frame_Alloc((int)(0x10));
  uintValue1 = globalData_00c28f94;
  *((int32_t *)igi_ptr((uintptr_t)((alloc + 0xc)))) = length;
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = uintValue1;
  RenderQueue_Add((int)(globalData_00bcabe0 + -1), ((void *)igi_ptr((uintptr_t)((alloc)))));
  _globalData_00a84620 = *((uint32_t *)igi_ptr((uintptr_t)((length + 0x74))));
  _globalData_00a8462c = ((uint32_t *)igi_ptr((uintptr_t)((length + 0x70))));
  _globalData_00a84624 = *((uint32_t *)igi_ptr((uintptr_t)((length + 0x78))));
  globalData_00a84630 = ((uint32_t *)igi_ptr((uintptr_t)((length + 0x6c))));
  (*(uint32_t *)igi_ptr((uintptr_t)_globalData_00a8462c)) = 0;
  (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a84630)) = 0;
  return;

}
