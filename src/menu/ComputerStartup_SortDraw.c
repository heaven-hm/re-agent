/*
 * Project I.G.I. (2000) - decompiled function 00466C60
 *
 * Name      : ComputerStartup_SortDraw
 * Module    : menu
 * Signature : void ComputerStartup_SortDraw(SortDraw * sortDraw)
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

void ComputerStartup_SortDraw(SortDraw * sortDraw)
{
  rt_native_method_enter(0x00466C60u, "ComputerStartup_SortDraw", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(sortDraw)));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((sortDraw)))));
  if (((*((uint8_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((data + 0xc)))) + 0x70)))) & 1) != 0) &&
     (igi_guest_code_pointer(0x00a94e84u + ((globalData_005bdc54) * 4u)) != 0u)) {
    { GuestCodePointer handler = igi_guest_code_pointer(0x00a94e84u + ((globalData_005bdc54) * 4u)); { uint32_t arguments[1] = { *((int32_t *)igi_ptr((uintptr_t)((data + 0xc)))) }; (void)igi_call_guest(handler, 1u, arguments); } }
  }
  return;

}
