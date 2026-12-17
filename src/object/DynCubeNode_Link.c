/*
 * Project I.G.I. (2000) - decompiled function 004C6E30
 *
 * Name      : DynCubeNode_Link
 * Module    : object
 * Signature : void DynCubeNode_Link(DynCubeNode * arg1, DynCubeObj * obj)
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

void DynCubeNode_Link(DynCubeNode * arg1, DynCubeObj * obj)
{
  rt_native_method_enter(0x004C6E30u, "DynCubeNode_Link", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(obj)));
  int32_t node = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj)))));
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c))));
  if (intValue1 == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x54)))) = 0;
    *((int32_t *)igi_ptr((uintptr_t)((object + 0x50)))) = node;
    *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c)))) = object;
    return;
  }
  *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = object;
  *((int32_t *)igi_ptr((uintptr_t)((object + 0x58)))) = intValue1;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x54)))) = 0;
  *((int32_t *)igi_ptr((uintptr_t)((object + 0x50)))) = node;
  *((int32_t *)igi_ptr((uintptr_t)((node + 0x2c)))) = object;
  return;

}
