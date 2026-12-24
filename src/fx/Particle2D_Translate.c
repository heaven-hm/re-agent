/*
 * Project I.G.I. (2000) - decompiled function 004FE610
 *
 * Name      : Particle2D_Translate
 * Module    : fx
 * Signature : void Particle2D_Translate(Particle2DTask * particle2DTask, const double * doublePtr)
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

void Particle2D_Translate(Particle2DTask * particle2DTask, const double * doublePtr)
{
  rt_native_method_enter(0x004FE610u, "Particle2D_Translate", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(particle2DTask)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(doublePtr)));
  uint8_t * task = (uint8_t *)igi_ptr((uintptr_t)particle2DTask);
  uint8_t * delta = (uint8_t *)igi_ptr((uintptr_t)doublePtr);
  int32_t count = *((int32_t *)igi_ptr((uintptr_t)((task + 0xf0))));
  uint32_t * parts = (uint32_t *)igi_ptr((uintptr_t)*((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c)))));
  union { uint64_t bits; __typeof__(1.0) value; } a, b, d;

  for (int32_t index = 0; index < count; index = index + 1) {
    uint8_t * item = (uint8_t *)igi_ptr((uintptr_t)parts[index]);
    for (int32_t axis = 0; axis < 3; axis = axis + 1) {
      a.bits = *((uint64_t *)igi_ptr((uintptr_t)((item + axis * 8))));
      b.bits = *((uint64_t *)igi_ptr((uintptr_t)((delta + axis * 8))));
      a.value = a.value + b.value;
      *((uint64_t *)igi_ptr((uintptr_t)((item + axis * 8)))) = a.bits;
    }
  }
  return;

}
