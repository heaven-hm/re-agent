/*
 * Project I.G.I. (2000) - decompiled function 004E9090
 *
 * Name      : FadeOut_InitTask
 * Module    : fadeout
 * Signature : void FadeOut_InitTask(FadeOut * fadeOut)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_InitTask(FadeOut * fadeOut)
{
  rt_native_method_enter(0x004E9090u, "FadeOut_InitTask", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fadeOut))))));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fadeOut)))));
  *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x28)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x2c)))) = 0xff;
  Scene_Init(((Scene *)igi_ptr((uintptr_t)((filePtr + 0x30)))), (int)(1));
  return;

}
