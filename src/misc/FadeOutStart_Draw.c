/*
 * Project I.G.I. (2000) - decompiled function 004E9360
 *
 * Name      : FadeOutStart_Draw
 * Module    : misc
 * Signature : void FadeOutStart_Draw(FadeOut * fadeOut)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FadeOutStart_Draw(FadeOut * fadeOut)
{
  rt_native_method_enter(0x004E9360u, "FadeOutStart_Draw", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fadeOut))))));
  int32_t filePtr = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((fadeOut)))));
  globalData_00a5ec74 = filePtr;
  *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x2c)))) = 0xff;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((globalData_00a5ec74 + 0x28)))) = 0;
  FadeOut_SetRect(((FadeOut *)igi_ptr((uintptr_t)((filePtr)))));
  return;

}
