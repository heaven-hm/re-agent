/*
 * Project I.G.I. (2000) - decompiled function 004FDD30
 *
 * Name      : Particle2D_Remove
 * Module    : fx
 * Signature : void Particle2D_Remove(Particle2DTask * particle2DTask, int intValue)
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

void Particle2D_Remove(Particle2DTask * particle2DTask, int intValue)
{
  rt_native_method_enter(0x004FDD30u, "Particle2D_Remove", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask))))), (uint64_t)(uint32_t)(intValue));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask)))));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0xf0))));
  if (intValue1 != 0) {
    if (intValue1 + -1 != index) {
      intValue2 = *((int32_t *)igi_ptr((uintptr_t)((task + 0x6c))));
      uintValue3 = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + index * 4))));
      *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + index * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + -4 + intValue1 * 4))));
      *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x6c)))) + -4 + *((int32_t *)igi_ptr((uintptr_t)((task + 0xf0)))) * 4)))) = uintValue3;
    }
    *((int32_t *)igi_ptr((uintptr_t)((task + 0xf0)))) = *((int32_t *)igi_ptr((uintptr_t)((task + 0xf0)))) + -1;
  }
  return;

}
