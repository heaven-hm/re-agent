/*
 * Project I.G.I. (2000) - decompiled function 004B6420
 *
 * Name      : Resource_Register
 * Module    : core
 * Signature : Resource * Resource_Register(const char * arg1, int arg2, void * arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

Resource * Resource_Register(const char * arg1, int arg2, void * arg3)
{
  rt_native_method_enter(0x004B6420u, "Resource_Register", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg1)), (uint64_t)(uint32_t)(arg2), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)));
  uint32_t name = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg1)))));
  uint32_t size = (uint32_t)(arg2);
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg3)))));
  Resource_Create(((const char *)igi_ptr((uintptr_t)((name)))), ((const char *)igi_ptr((uintptr_t)((0)))), ((void *)igi_ptr((uintptr_t)((data)))), (int)(size), (int)(3), ((const int *)igi_ptr((uintptr_t)((0)))));
  return ((Resource *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(0)))));

}
