/*
 * Project I.G.I. (2000) - decompiled function 00531090
 *
 * Name      : ParticleSystem_Delete
 * Module    : fx
 * Signature : void ParticleSystem_Delete(ParticleSystem * particleSystem2)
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

void ParticleSystem_Delete(ParticleSystem * particleSystem2)
{
  rt_native_method_enter(0x00531090u, "ParticleSystem_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particleSystem2))))));
  int32_t particleSystem = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((particleSystem2)))));
  DynCube_ListRemove(((Terrain *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x80)))))))), ((DynCubeObj *)igi_ptr((uintptr_t)((particleSystem)))), (int)(0));
  Mem_Free(((void *)igi_ptr((uintptr_t)((*((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x7c)))))))));
  *((uint32_t *)igi_ptr((uintptr_t)((particleSystem + 0x7c)))) = 0;
  return;

}
