/*
 * Project I.G.I. (2000) - decompiled function 0046B880
 *
 * Name      : ComputerTextItem_Delete
 * Module    : menu
 * Signature : void ComputerTextItem_Delete(ComputerTextItem * computerTextItem)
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

void ComputerTextItem_Delete(ComputerTextItem * computerTextItem)
{
  rt_native_method_enter(0x0046B880u, "ComputerTextItem_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerTextItem))))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerTextItem)))));
  Text_Free(((Text *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((item + 0x78)))))))));
  return;

}
