/*
 * Project I.G.I. (2000) - decompiled function 00440230
 *
 * Name      : Fence_DrawIcon
 * Module    : world
 * Signature : void Fence_DrawIcon(Fence * fence, Task ** taskPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Fence_DrawIcon(Fence * fence, Task ** taskPtr)
{
  rt_native_method_enter(0x00440230u, "Fence_DrawIcon", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fence))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((taskPtr))))));
  uint32_t filePtr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fence)))));
  int32_t * human = (int32_t *)igi_ptr((uintptr_t)(taskPtr));
  StatusScreen_DrawActionIcon(((StatusScreen *)igi_ptr((uintptr_t)((*human)))), ((void *)igi_ptr((uintptr_t)((*human + 0x47c)))));
  return;

}
