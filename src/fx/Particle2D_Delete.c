/*
 * Project I.G.I. (2000) - decompiled function 004FDD70
 *
 * Name      : Particle2D_Delete
 * Module    : fx
 * Signature : void Particle2D_Delete(Particle2DTask * particle2DTask)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Particle2D_Delete(Particle2DTask * particle2DTask)
{
  rt_native_method_enter(0x004FDD70u, "Particle2D_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask))))));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particle2DTask)))));
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x68)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x70)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x7c)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x7c)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x74)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x74)))) = 0;
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((task + 0x78)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x78)))) = 0;
  DynCube_Remove(*((uint32_t *)igi_ptr((uintptr_t)((task + 0xb8)))),task);
  globalData_00a7a4d0 = globalData_00a7a4d0 + *((int32_t *)igi_ptr((uintptr_t)((task + 0xf8)))) * -0x58 + -0x100;
  return;

}
