/*
 * Project I.G.I. (2000) - decompiled function 0052CAD0
 *
 * Name      : PushButton_Draw
 * Module    : misc
 * Signature : void PushButton_Draw(PushButton * pushButton)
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

void PushButton_Draw(PushButton * pushButton)
{
  rt_native_method_enter(0x0052CAD0u, "PushButton_Draw", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pushButton))))));
  int32_t valueB = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pushButton)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78)))) != 0) {
    Text_DrawAlt(((Text *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78)))))))));
  }
  return;

}
