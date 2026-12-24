/*
 * Project I.G.I. (2000) - decompiled function 004F7120
 *
 * Name      : RainObj_RemoveDrop
 * Module    : fx
 * Signature : void RainObj_RemoveDrop(RainObj * rainObj, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_RemoveDrop(RainObj * rainObj, int intValue)
{
  rt_native_method_enter(0x004F7120u, "RainObj_RemoveDrop", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj))))), (uint64_t)(uint32_t)(intValue));
  int32_t result = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((rainObj)))));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t uintValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((result + 0x2ca8))));
  if (intValue1 != 0) {
    if (intValue1 + -1 != index) {
      uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b4c + index * 4))));
      *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b4c + index * 4)))) =
           *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b48 + intValue1 * 4))));
      *((uint32_t *)igi_ptr((uintptr_t)((result + 0x2b48 + *((int32_t *)igi_ptr((uintptr_t)((result + 0x2ca8)))) * 4)))) = uintValue2;
    }
    *((int32_t *)igi_ptr((uintptr_t)((result + 0x2ca8)))) = *((int32_t *)igi_ptr((uintptr_t)((result + 0x2ca8)))) + -1;
  }
  return;

}
