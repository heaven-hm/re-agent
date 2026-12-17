/*
 * Project I.G.I. (2000) - decompiled function 004C6CE0
 *
 * Name      : DynCubeNode_Unlink
 * Module    : object
 * Signature : void DynCubeNode_Unlink(DynCubeNode * arg1, DynCubeObj * obj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCubeNode_Unlink(DynCubeNode * arg1, DynCubeObj * obj)
{
  rt_native_method_enter(0x004C6CE0u, "DynCubeNode_Unlink", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(obj)));
  int32_t node = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj)))));
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((object + 0x58))));
  if (object == *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c))))) {
    *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c)))) = intValue1;
    if (intValue1 != 0) {
      *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = 0;
      return;
    }
  }
  else {
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((object + 0x54))));
    if (intValue1 != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = intValue2;
    }
    if (intValue2 != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x58)))) = intValue1;
    }
  }
  return;

}
