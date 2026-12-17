/*
 * Project I.G.I. (2000) - decompiled function 004C6840
 *
 * Name      : DynCube_ListRemove
 * Module    : object
 * Signature : void DynCube_ListRemove(Terrain * t, DynCubeObj * obj, int arg3)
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

void DynCube_ListRemove(Terrain * t, DynCubeObj * obj, int arg3)
{
  rt_native_method_enter(0x004C6840u, "DynCube_ListRemove", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(obj)), (uint64_t)(uint32_t)(arg3));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj)))));
  int32_t list = (int32_t)(arg3);
  if (*((int32_t *)igi_ptr((uintptr_t)((object + 0x54)))) == 0) {
    if (list == -1) {
      *((uint32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) = *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58))));
    }
    else {
      *((uint32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58))));
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x54)))) + 0x58)))) = *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((object + 0x58)))) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((object + 0x58)))) + 0x54)))) = *((uint32_t *)igi_ptr((uintptr_t)((object + 0x54))));
  }
  return;

}
