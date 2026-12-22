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
  int32_t task = (int32_t)igi_guest_addr((const void *)(animTask));
  uint32_t * input = (uint32_t *)igi_ptr((uintptr_t)(animDataPtr));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  input = ((uint32_t *)igi_ptr((uintptr_t)(*input)));
  *((uint32_t *)igi_ptr((uintptr_t)((task + 0x20150)))) = *input;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0x6c))));
  uintPtr2 = input;
  for (intValue1 = 0x22; uintPtr2 = uintPtr2 + 1, intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr3 = uintPtr3 + 1;
  }
  uintPtr2 = input + 0x23;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((task + 0xf4))));
  for (intValue1 = 0x8000; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  return;

}
