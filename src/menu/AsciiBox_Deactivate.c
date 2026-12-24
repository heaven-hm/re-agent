/*
 * Project I.G.I. (2000) - decompiled function 0041D030
 *
 * Name      : AsciiBox_Deactivate
 * Module    : menu
 * Signature : void AsciiBox_Deactivate(AsciiBox * asciiBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void AsciiBox_Deactivate(AsciiBox * asciiBox)
{
  rt_native_method_enter(0x0041D030u, "AsciiBox_Deactivate", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((asciiBox))))));
  int32_t angleBeta = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((asciiBox)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((angleBeta + 0xf0)))) != 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((angleBeta + 0xf0)))) = 0;
  }
  return;

}
