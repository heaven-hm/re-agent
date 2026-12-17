/*
 * Project I.G.I. (2000) - decompiled function 004D0CF0
 *
 * Name      : ModelLod_GetAttach
 * Module    : render
 * Signature : void * ModelLod_GetAttach(ModelLod * l, int i)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void * ModelLod_GetAttach(ModelLod * l, int i)
{
  rt_native_method_enter(0x004D0CF0u, "ModelLod_GetAttach", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(l)), (uint64_t)(uint32_t)(i));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((l)))));
  int32_t index = (int32_t)(i);
  return ((void *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((length + 0xc)))) + 0xc)))) + 0x8c)))) + index * 0x44)))));

}
