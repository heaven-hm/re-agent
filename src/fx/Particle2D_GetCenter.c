/*
 * Project I.G.I. (2000) - decompiled function 004FDCD0
 *
 * Name      : Particle2D_GetCenter
 * Module    : fx
 * Signature : void Particle2D_GetCenter(Vec3d * vec3D, Particle2DTask * particle2DTask)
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

void Particle2D_GetCenter(Vec3d * vec3D, Particle2DTask * particle2DTask)
{
  rt_native_method_enter(0x004FDCD0u, "Particle2D_GetCenter", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(particle2DTask)));
  uint8_t * task = (uint8_t *)igi_ptr((uintptr_t)particle2DTask);
  uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)vec3D);
  union { uint64_t bits; __typeof__(1.0) value; } a, b;

  a.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0xa0))));
  b.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0x88))));
  a.value = (a.value + b.value) * 0.5;
  *((uint64_t *)igi_ptr((uintptr_t)((out)))) = a.bits;
  a.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0xa8))));
  b.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0x90))));
  a.value = (a.value + b.value) * 0.5;
  *((uint64_t *)igi_ptr((uintptr_t)((out + 8)))) = a.bits;
  a.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0xb0))));
  b.bits = *((uint64_t *)igi_ptr((uintptr_t)((task + 0x98))));
  a.value = (a.value + b.value) * 0.5;
  *((uint64_t *)igi_ptr((uintptr_t)((out + 0x10)))) = a.bits;
  return;

}
