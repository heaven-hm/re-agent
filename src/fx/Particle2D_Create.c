/*
 * Project I.G.I. (2000) - decompiled function 004FD5E0
 *
 * Name      : Particle2D_Create
 * Module    : fx
 * Signature : void Particle2D_Create(Particle2DTask * particle2DTask)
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

void Particle2D_Create(Particle2DTask * particle2DTask)
{
  rt_native_method_enter(0x004FD5E0u, "Particle2D_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask)))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x88)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x90)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x98)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x8c)))) = 0x7fefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x94)))) = 0x7fefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x9c)))) = 0x7fefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xa0)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xa8)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xb0)))) = 0xffffffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xa4)))) = 0xffefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xac)))) = 0xffefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xb4)))) = 0xffefffff;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0xf0)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xfd)))) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((task + 0xfc)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x74)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x78)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x7c)))) = 0;
  return;

}
