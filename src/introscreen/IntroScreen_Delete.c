/*
 * Project I.G.I. (2000) - decompiled function 00415450
 *
 * Name      : IntroScreen_Delete
 * Module    : introscreen
 * Signature : void IntroScreen_Delete(IntroScreen * introScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "introscreen.h"

void IntroScreen_Delete(IntroScreen * introScreen)
{
  rt_native_method_enter(0x00415450u, "IntroScreen_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((introScreen))))));
  int32_t text = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((introScreen)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x30)))) != 0) {
    Resource_Flush(((void *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((text + 0x30)))))))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((text + 0x2c)))) != 0) {
    Movie_Close(((Movie *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((text + 0x2c)))))))));
  }
  return;

}
