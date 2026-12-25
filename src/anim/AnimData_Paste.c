/*
 * Project I.G.I. (2000) - decompiled function 004F3670
 *
 * Name      : AnimData_Paste
 * Module    : anim
 * Signature : void AnimData_Paste(AnimTask * animTask, AnimData ** animDataPtr)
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

void AnimData_Paste(AnimTask * animTask, AnimData ** animDataPtr)
{
  rt_native_method_enter(0x004F3670u, "AnimData_Paste", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animTask)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animDataPtr)));
  uint32_t task = igi_addr(((const void *)igi_ptr((uintptr_t)((animTask)))));
  uint32_t input = *(const uint32_t *)igi_ptr((uintptr_t)(animDataPtr));
  uint32_t index;

  *(uint32_t *)igi_ptr((uintptr_t)(task + 0x20150)) = *(const uint32_t *)igi_ptr((uintptr_t)input);
  for (index = 0; index != 0x22; index = index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(task + 0x6c + index * 4)) =
        *(const uint32_t *)igi_ptr((uintptr_t)(input + 4 + index * 4));
  }
  for (index = 0; index != 0x8000; index = index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(task + 0xf4 + index * 4)) =
        *(const uint32_t *)igi_ptr((uintptr_t)(input + 0x8c + index * 4));
  }
  return;
}
