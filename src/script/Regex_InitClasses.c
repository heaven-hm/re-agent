/*
 * Project I.G.I. (2000) - decompiled function 004AFF90
 *
 * Name      : Regex_InitClasses
 * Module    : script
 * Signature : void Regex_InitClasses(char * text, int * intPtr)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Regex_InitClasses(char * text, int * intPtr)
{
  rt_native_method_enter(0x004AFF90u, "Regex_InitClasses", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(intPtr)));
  rt_native_method_enter(0x004AFF90u, "Regex_InitClasses", 2u,
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))),
                         (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t * classes = (uint32_t *)igi_ptr((uintptr_t)(text));
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;

  /* Retail: rep stosd 0x40 dwords of 0x01010101 at the class table, then *count = 1. */
  for (intValue1 = 0x40; intValue1 != 0; intValue1 = intValue1 + -1) {
    *classes = 0x1010101;
    classes = classes + 1;
  }
  *count = 1;
  return;
}
