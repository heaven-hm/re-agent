/*
 * Project I.G.I. (2000) - decompiled function 004B73A0
 *
 * Name      : SortRender_Begin
 * Module    : sortrender
 * Signature : void SortRender_Begin(SortList * sortList)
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

void SortRender_Begin(SortList * sortList)
{
  rt_native_method_enter(0x004B73A0u, "SortRender_Begin", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sortList))))));
  uint32_t length = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sortList)))));
  globalData_00a84a4c = 1;
  globalData_00a43e50 = length;
  return;

}
