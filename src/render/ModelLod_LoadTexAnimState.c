/*
 * Project I.G.I. (2000) - decompiled function 004D0EA0
 *
 * Name      : ModelLod_LoadTexAnimState
 * Module    : render
 * Signature : void ModelLod_LoadTexAnimState(ModelLod * modelLod, const int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ModelLod_LoadTexAnimState(ModelLod * modelLod, const int * intPtr)
{
  rt_native_method_enter(0x004D0EA0u, "ModelLod_LoadTexAnimState", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelLod))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((modelLod)))));
  uint32_t * input = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;

  if (input != (uint32_t *)0x0) {
    intValue4 = 0;
    intValue2 = *((int32_t *)igi_ptr((uintptr_t)((length + 0xc))));
    if (0 < *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x10))))) {
      intValue3 = 0;
      do {
        uintValue1 = *input;
        intValue4 = intValue4 + 1;
        input = input + 1;
        *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x14)))) + 4 + intValue3)))) = uintValue1;
        intValue2 = *((int32_t *)igi_ptr((uintptr_t)((length + 0xc))));
        intValue3 = intValue3 + 0x14;
      } while (intValue4 < *((int32_t *)igi_ptr((uintptr_t)((intValue2 + 0x10)))));
    }
  }
  return;

}
