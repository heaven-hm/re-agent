/*
 * Project I.G.I. (2000) - decompiled function 004B7360
 *
 * Name      : SortRender_Submit
 * Module    : sortrender
 * Signature : void SortRender_Submit(SortList * sortList)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sortrender.h"

void SortRender_Submit(SortList * sortList)
{
  rt_native_method_enter(0x004B7360u, "SortRender_Submit", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sortList))))));
  uint32_t length = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sortList)))));
  int32_t alloc;

  alloc = Frame_Alloc((int)(0x10));
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = globalData_00943e48;
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 0xc)))) = length;
  RenderQueue_Add((int)(0), ((void *)igi_ptr((uintptr_t)((alloc)))));
  globalData_00a43e50 = 0;
  globalData_00a84a4c = 0;
  return;

}
