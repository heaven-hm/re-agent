/*
 * Project I.G.I. (2000) - decompiled function 004D4750
 *
 * Name      : BoneObj_SetBlendSource
 * Module    : anim
 * Signature : void BoneObj_SetBlendSource(BlendSource * blendSource, void * dataPtr, void * dataPtr2, void * dataPtr3, void * dataPtr4, void * dataPtr5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_SetBlendSource(BlendSource * blendSource, void * dataPtr, void * dataPtr2, void * dataPtr3, void * dataPtr4, void * dataPtr5)
{
  rt_native_method_enter(0x004D4750u, "BoneObj_SetBlendSource", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(blendSource)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr3)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr4)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr5)));
  uint32_t * text = (uint32_t *)igi_ptr((uintptr_t)(blendSource));
  uint32_t getPosition = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t getOrientation = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr2)))));
  uint32_t getEvents = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr3)))));
  uint32_t free = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr4)))));
  uint32_t data = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr5)))));
  *text = getPosition;
  text[1] = getOrientation;
  text[2] = getEvents;
  text[3] = free;
  text[4] = data;
  return;

}
