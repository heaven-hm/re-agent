/*
 * Project I.G.I. (2000) - decompiled function 004A3650
 *
 * Name      : WideScreenFilter_Draw
 * Module    : misc
 * Signature : void WideScreenFilter_Draw(WideScreenFilter * wideScreenFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void WideScreenFilter_Draw(WideScreenFilter * wideScreenFilter)
{
  rt_native_method_enter(0x004A3650u, "WideScreenFilter_Draw", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(wideScreenFilter)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((wideScreenFilter)))));
  int32_t alloc;
  uint8_t * stackBytes_24 = igi_guest_ptr(scratch_alloc(0x24u, 4u));

  alloc = Frame_Alloc((int)(0x10));
  *((uint32_t *)igi_ptr((uintptr_t)((alloc + 4)))) = globalData_00936018;
  *((int32_t *)igi_ptr((uintptr_t)((alloc + 0xc)))) = task;
  RenderQueue_Add((int)(0), ((void *)igi_ptr((uintptr_t)((alloc)))));
  *((uint32_t *)igi_ptr((uintptr_t)((stackBytes_24 + 0xc)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x38))));
  *((uint32_t *)igi_ptr((uintptr_t)((stackBytes_24 + 0x10)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x3c))));
  *((uint32_t *)igi_ptr((uintptr_t)((stackBytes_24 + 0x14)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x30))));
  *((uint32_t *)igi_ptr((uintptr_t)((stackBytes_24 + 0x18)))) = *((uint32_t *)igi_ptr((uintptr_t)((task + 0x34))));
  Scene_QueueClipWindow(((const void *)igi_ptr((uintptr_t)((stackBytes_24)))), (int)(0));
  return;

}
