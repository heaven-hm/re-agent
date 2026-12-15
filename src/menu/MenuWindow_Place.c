/*
 * Project I.G.I. (2000) - decompiled function 00424420
 *
 * Name      : MenuWindow_Place
 * Module    : menu
 * Signature : uint32_t MenuWindow_Place(int32_t weight, char * length)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuWindow_Place(int32_t weight, char * length)
{
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((length + 0x14))));
  if (*length == '\0') {
    if (*((int32_t *)igi_ptr((uintptr_t)((weight + 0x3c)))) == 1) {
      *((int32_t *)igi_ptr((uintptr_t)((weight + 0x20)))) =
           (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x28)))) - *((int32_t *)igi_ptr((uintptr_t)((weight + 0x28)))) >> 1) + *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x20))));
    }
  }
  else {
    *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x20)))) = *((uint32_t *)igi_ptr((uintptr_t)((length + 4))));
    *((int32_t *)igi_ptr((uintptr_t)((length + 4)))) =
         *((int32_t *)igi_ptr((uintptr_t)((length + 4)))) + *((int32_t *)igi_ptr((uintptr_t)((weight + 0x28)))) + *((int32_t *)igi_ptr((uintptr_t)((length + 0xc))));
  }
  if (length[1] != '\0') {
    *((uint32_t *)igi_ptr((uintptr_t)((weight + 0x24)))) = *((uint32_t *)igi_ptr((uintptr_t)((length + 8))));
    intValue1 = *((int32_t *)igi_ptr((uintptr_t)((weight + 0x2c))));
    length[2] = '\x01';
    *((int32_t *)igi_ptr((uintptr_t)((length + 8)))) = *((int32_t *)igi_ptr((uintptr_t)((length + 8)))) + intValue1 + *((int32_t *)igi_ptr((uintptr_t)((length + 0x10))));
    return 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((weight + 0x40)))) == 1) {
    *((int32_t *)igi_ptr((uintptr_t)((weight + 0x24)))) =
         (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x2c)))) - *((int32_t *)igi_ptr((uintptr_t)((weight + 0x2c)))) >> 1) + *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x24))));
  }
  length[2] = '\x01';
  return 0;
}
