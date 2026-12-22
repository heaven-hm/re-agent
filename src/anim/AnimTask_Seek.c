/*
 * Project I.G.I. (2000) - decompiled function 004F3EF0
 *
 * Name      : AnimTask_Seek
 * Module    : anim
 * Signature : void AnimTask_Seek(AnimTask * animTask, int intValue)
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

void AnimTask_Seek(AnimTask * animTask, int intValue)
{
  rt_native_method_enter(0x004F3EF0u, "AnimTask_Seek", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(animTask)), (uint64_t)(uint32_t)(intValue));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((animTask)))));
  int32_t tick = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t * uintPtr2;

  if ((tick == 0) || (tick < *((int32_t *)igi_ptr((uintptr_t)((task + 0x20154)))))) {
    uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))));
    for (intValue1 = 0x22; intValue1 != 0; intValue1 = intValue1 + -1) {
      *uintPtr2 = 0;
      uintPtr2 = uintPtr2 + 1;
    }
    *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) = 0;
    if (-1 < tick) {
      tick = tick + 1;
      do {
        AnimTask_Step(((AnimTask *)igi_ptr((uintptr_t)((task)))));
        tick = tick + -1;
      } while (tick != 0);
    }
  }
  else if (*((int32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) < tick) {
    do {
      AnimTask_Step(((AnimTask *)igi_ptr((uintptr_t)((task)))));
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) + 1;
      *((int32_t *)igi_ptr((uintptr_t)((task + 0x20154)))) = intValue1;
    } while (intValue1 < tick);
    return;
  }
  return;

}
