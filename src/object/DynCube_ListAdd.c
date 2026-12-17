/*
 * Project I.G.I. (2000) - decompiled function 004C6890
 *
 * Name      : DynCube_ListAdd
 * Module    : object
 * Signature : void DynCube_ListAdd(Terrain * t, DynCubeObj * obj, int arg3)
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

void DynCube_ListAdd(Terrain * t, DynCubeObj * obj, int arg3)
{
  rt_native_method_enter(0x004C6890u, "DynCube_ListAdd", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(obj)), (uint64_t)(uint32_t)(arg3));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((obj)))));
  int32_t list = (int32_t)(arg3);
  int32_t intValue1;

  if (list != -1) {
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4))));
    if (intValue1 == 0) {
      *((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4)))) = object;
      *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58)))) = 0;
      *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4)))) + 0x54)))) = 0;
      return;
    }
    *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = object;
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4))));
    *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) + 0x58)))) = intValue1;
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4)))) + 0x54))));
    *((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c + list * 4)))) = intValue1;
    *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = 0;
    return;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) == 0) {
    *((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) = object;
    *((uint32_t *)igi_ptr((uintptr_t)((object + 0x58)))) = 0;
    *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) + 0x54)))) = 0;
    return;
  }
  *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) + 0x54)))) = object;
  *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) + 0x54)))) + 0x58)))) = *((int32_t *)igi_ptr((uintptr_t)((task + 0xd18))));
  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) + 0x54))));
  *((int32_t *)igi_ptr((uintptr_t)((task + 0xd18)))) = intValue1;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x54)))) = 0;
  return;

}
