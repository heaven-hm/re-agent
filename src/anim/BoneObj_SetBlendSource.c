/*
 * Project I.G.I. (2000) - decompiled function 004D4750
 *
 * Name      : BoneObj_SetBlendSource
 * Module    : anim
 * Signature : void BoneObj_SetBlendSource(BlendSource * s, void * arg2, void * arg3, void * arg4, void * arg5, void * arg6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetBlendSource(BlendSource * s, void * arg2, void * arg3, void * arg4, void * arg5, void * arg6)
{
  rt_native_method_enter(0x004D4750u, "BoneObj_SetBlendSource", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(s)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg5)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(arg6)));
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(s));
  uint32_t getPosition = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  uint32_t getOrientation = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg3)))));
  uint32_t getEvents = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg4)))));
  uint32_t free = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg5)))));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg6)))));
  *text = getPosition;
  text[1] = getOrientation;
  text[2] = getEvents;
  text[3] = free;
  text[4] = data;
  return;

}
