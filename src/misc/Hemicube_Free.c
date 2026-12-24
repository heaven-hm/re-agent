/*
 * Project I.G.I. (2000) - decompiled function 005233A0
 *
 * Name      : Hemicube_Free
 * Module    : misc
 * Signature : void Hemicube_Free(Hemicube * hemicube)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Hemicube_Free(Hemicube * hemicube)
{
  rt_native_method_enter(0x005233A0u, "Hemicube_Free", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(hemicube)));
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((hemicube)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 0x34)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x34)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 0x30)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x30)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 0x1c)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 0x1c)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((handle + 8)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((handle + 8)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((handle + 0xc))));
  intValue1 = 4;
  do {
    Mem_Free(((void *)igi_ptr((uintptr_t)((uintPtr2[5])))));
    uintPtr2[5] = 0;
    Mem_Free(((void *)igi_ptr((uintptr_t)((*uintPtr2)))));
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
    intValue1 = intValue1 + -1;
  } while (intValue1 != 0);
  Mem_Free(((void *)igi_ptr((uintptr_t)((handle)))));
  return;

}
