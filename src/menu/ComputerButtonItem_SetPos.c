/*
 * Project I.G.I. (2000) - decompiled function 0046B7D0
 *
 * Name      : ComputerButtonItem_SetPos
 * Module    : menu
 * Signature : void ComputerButtonItem_SetPos(ComputerButtonItem * computerButtonItem, float floatValue, float floatValue2)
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

void ComputerButtonItem_SetPos(ComputerButtonItem * computerButtonItem, float floatValue, float floatValue2)
{
  rt_native_method_enter(0x0046B7D0u, "ComputerButtonItem_SetPos", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(computerButtonItem)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((computerButtonItem)))));
  *(uint32_t *)igi_ptr((uintptr_t)(item + 0x78)) = igi_float_bits(floatValue);
  *(uint32_t *)igi_ptr((uintptr_t)(item + 0x7c)) = igi_float_bits(floatValue2);
  *(uint32_t *)igi_ptr((uintptr_t)(item + 0x5c)) = igi_float_bits(floatValue);
  *(uint32_t *)igi_ptr((uintptr_t)(item + 0x60)) = igi_float_bits(floatValue2);
  return;
}
